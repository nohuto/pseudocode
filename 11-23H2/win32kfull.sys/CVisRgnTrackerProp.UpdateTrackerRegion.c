/*
 * XREFs of ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 * Callers:
 *     ?Update@CVisRgnTrackerProp@@QEAAXXZ
 * Callees:
 *     ?GetLayeredRegion@@YA_NPEAUtagWND@@PEAUHRGN__@@PEA_N@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     __security_check_cookie
 *     DwmAsyncUpdateLargeVisRgn
 *     DwmAsyncUpdateVisRgn
 *     memset_0
 */

void __fastcall CVisRgnTrackerProp::UpdateTrackerRegion(CVisRgnTrackerProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  char v6; // bl
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 v10; // r13
  HRGN EmptyRgn; // rax
  __int64 v12; // rsi
  struct tagWND *v13; // rcx
  char VisRgn; // al
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  unsigned int RegionData; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  void *v23; // rax
  __int64 v24; // r14
  __int64 v25; // r12
  __int64 ProcessWin32Process; // rax
  __int64 v27; // rcx
  __int64 v28; // rbx
  void *v29; // rax
  __int64 v30; // r9
  bool v31; // [rsp+30h] [rbp-278h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-274h]
  _BYTE v33[8]; // [rsp+40h] [rbp-268h] BYREF
  int v34; // [rsp+48h] [rbp-260h]
  _OWORD v35[32]; // [rsp+60h] [rbp-248h] BYREF

  v4 = a3;
  v5 = 0LL;
  v32 = a3;
  v6 = a2;
  v8 = (unsigned int)a3;
  v9 = 0LL;
  v10 = *((_QWORD *)this + (unsigned int)a3 + 6);
  EmptyRgn = (HRGN)CreateEmptyRgn(this, a2, a3, a4);
  v12 = (__int64)EmptyRgn;
  if ( !EmptyRgn )
  {
    goto LABEL_15;
  }
  v13 = (struct tagWND *)*((_QWORD *)this + 2);
  v31 = 0;
  if ( v4 == 2 )
  {
    if ( !GetLayeredRegion(v13, EmptyRgn, &v31) )
    {
      GreDeleteObject(v12);
      v12 = 0LL;
    }
    VisRgn = v31;
  }
  else
  {
    VisRgn = GetVisRgn(v13, v6, EmptyRgn);
  }
  if ( !VisRgn )
  {
    if ( v10 )
    {
      v9 = v10;
      GreSetRegionOwner(v10, 2147483650LL);
    }
    if ( v12 )
    {
      if ( v9 && (unsigned int)GreEqualRgn(v12, v9) )
      {
        goto LABEL_12;
      }
    }
    else if ( !v9 )
    {
      goto LABEL_15;
    }
    memset_0(v33, 0, 0x220uLL);
    if ( !v12 )
    {
      goto LABEL_25;
    }
    RegionData = GreGetRegionData(v12, 0LL, 0LL);
    if ( RegionData > 0x220 )
    {
      v24 = CreateEmptyRgn(v17, v19, v20, v21);
      if ( (unsigned int)GreCombineRgn(v24, v12, 0LL, 5LL) )
      {
        v25 = ReferenceDwmProcess();
        ProcessWin32Process = PsGetProcessWin32Process(v25);
        if ( ProcessWin32Process )
        {
          ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
        }
        if ( (unsigned int)GreSetRegionOwner(v24, *(unsigned int *)(ProcessWin32Process + 56)) )
        {
          v28 = **((_QWORD **)this + 2);
          v29 = (void *)ReferenceDwmApiPort(v27);
          v30 = v24;
          v4 = v32;
          DwmAsyncUpdateLargeVisRgn(v29, v28, v32, v30);
        }
        else
        {
          GreDeleteObject(v24);
          v4 = v32;
        }
        DereferenceDwmProcess(v25);
        v8 = v4;
        goto LABEL_26;
      }
      v4 = v32;
    }
    else
    {
      if ( !RegionData )
      {
LABEL_25:
        v22 = **((_QWORD **)this + 2);
        v23 = (void *)ReferenceDwmApiPort(v17);
        DwmAsyncUpdateVisRgn(v23, v22, v4, (__int64)v35, v34);
LABEL_26:
        if ( v9 )
        {
          GreDeleteObject(v9);
        }
        *((_QWORD *)this + v8 + 6) = v12;
        v9 = v12;
        goto LABEL_13;
      }
      if ( (unsigned int)GreGetRegionData(v12, RegionData, (__int64)v33) )
      {
        if ( !v34 )
        {
          v34 = 1;
          v35[0] = 0LL;
        }
        goto LABEL_25;
      }
    }
LABEL_12:
    GreDeleteObject(v12);
    goto LABEL_13;
  }
  if ( v12 )
  {
    goto LABEL_12;
  }
LABEL_13:
  if ( v9 )
  {
    GreSetRegionOwner(v9, 2147483666LL);
  }
LABEL_15:
  v15 = (__int64 *)*((_QWORD *)this + 2);
  v16 = (__int64 *)v15[13];
  if ( v16 )
  {
    v5 = *v16;
  }
  EtwTraceDwmVisRgnUpdate(*v15, v5, v4);
}
