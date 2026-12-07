/*
 * XREFs of GreCreateDisplayDC
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     CreateCacheDC
 *     GreCreateCompatibleDC
 *     hdcOpenDCW
 *     InitUserScreen
 *     NtGdiCreateMetafileDC
 *     UserGetDesktopDC
 * Callees:
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?IsAllocationBusy@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@QEAA_NPEAX@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     GreValidateVisrgn
 *     HmgAllocateDcAttr
 *     HmgFreeDcAttr
 *     IsXDCOBJ_vSetDefaultFontSupported
 *     XDCOBJ_vSetDefaultFontWrap
 */

struct HOBJ__ *__fastcall GreCreateDisplayDC(HDEV a1, unsigned int a2, int a3)
{
  char v3; // r12
  struct HOBJ__ *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // al
  __int64 ***v10; // rcx
  __int64 v13; // rcx
  __int64 v14; // r13
  _QWORD *v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v19; // edx
  BOOL v20; // ecx
  unsigned int v21; // eax
  int v22; // edx
  struct _DC_ATTR *DcAttr; // rdx
  PDEV *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+60h] [rbp-68h] BYREF
  __int64 v28; // [rsp+68h] [rbp-60h] BYREF
  char v29; // [rsp+70h] [rbp-58h]
  DC *v30[4]; // [rsp+78h] [rbp-50h] BYREF
  int v31; // [rsp+98h] [rbp-30h]
  PDEV *v32; // [rsp+D0h] [rbp+8h] BYREF
  int v33; // [rsp+E0h] [rbp+18h]
  PDEV *v34; // [rsp+E8h] [rbp+20h] BYREF

  v33 = a3;
  v32 = (PDEV *)a1;
  v3 = a3;
  v6 = 0LL;
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v34);
  v34 = (PDEV *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v7) + 24) + 6504LL) + 48LL);
  if ( v8 )
  {
    v9 = *(_BYTE *)(v8 + 36) == 0;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 )
  {
    v10 = *(__int64 ****)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v8) + 24) + 6504LL) + 48LL);
    if ( !(v10 ? NSInstrumentation::CTypeIsolation<917504,3584>::IsAllocationBusy(v10, (unsigned __int64)a1) : 0) )
    {
      LODWORD(v26) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 46LL, 0LL, 0LL, 0LL, 0LL, 0LL, v26);
LABEL_10:
      DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v34);
      return 0LL;
    }
  }
  if ( gbGDIOn && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_10;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v30, a1, a2, v3 & 1);
  if ( v30[0] )
  {
    PDEVOBJ::vReferencePdev(&v34);
    *(_DWORD *)((struct HDEV__ *)v30[0] + 18) = a1[448];
    *(_DWORD *)((struct HDEV__ *)v30[0] + 19) = a1[524];
    *((_QWORD *)v30[0] + 3) = *((_QWORD *)a1 + 221);
    v13 = *((_QWORD *)a1 + 6);
    *((_QWORD *)v30[0] + 8) = v13;
    v14 = *(_QWORD *)(SGDGetSessionState(v13) + 24);
    if ( a2 == 1 )
    {
      *((_QWORD *)v30[0] + 64) = 0x100000001LL;
    }
    else
    {
      v15 = (_QWORD *)PDEVOBJ::sizl((PDEVOBJ *)&v34, &v27);
      *((_QWORD *)v30[0] + 64) = *v15;
      if ( a2 )
      {
        goto LABEL_32;
      }
      v16 = *((_DWORD *)v30[0] + 9) | 0x200;
      if ( ((_DWORD)a1[10] & 1) == 0 )
      {
        v16 = *((_DWORD *)v30[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v30[0] + 9) = v16;
      v17 = *((_DWORD *)v30[0] + 9) | 1;
      if ( ((_DWORD)a1[10] & 1) == 0 )
      {
        v17 = *((_DWORD *)v30[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v30[0] + 9) = v17;
      v18 = *((_DWORD *)v30[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v18 = *((_DWORD *)v30[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v30[0] + 9) = v18;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_32;
      }
      DC::pSurface(v30[0], *((struct SURFACE **)a1 + 316));
      v19 = *((_DWORD *)v30[0] + 9);
      v20 = (v19 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 316) + 112LL) & 0x200) != 0;
      v21 = v19 & 0xFFFF7FFF;
      v22 = v19 | 0x8000;
      if ( !v20 )
      {
        v22 = v21;
      }
      *((_DWORD *)v30[0] + 9) = v22;
    }
    *((_QWORD *)v30[0] + 8) = *(_QWORD *)(v14 + 120);
LABEL_32:
    if ( (unsigned int)DC::bSetDefaultRegion((REGION **)v30[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported() >= 0 )
      {
        XDCOBJ_vSetDefaultFontWrap((__int64)v30, (_DWORD)a1[10] & 1);
      }
      DC::AcquireDcVisRgnShared(v30[0], (__int64)&v28);
      DC::vUpdate_VisRect(v30[0], *((struct REGION **)v30[0] + 142));
      if ( v29 )
      {
        CPushLock::ReleaseLock((CPushLock *)(v28 + 1112));
      }
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
      if ( DcAttr )
      {
        if ( a1 == *((HDEV *)gpDispInfo + 5) )
        {
          **((_DWORD **)v30[0] + 122) |= 2u;
        }
        v31 = 1;
        if ( (v3 & 2) != 0 )
        {
          *((_DWORD *)v30[0] + 9) |= 8u;
        }
        SetupDCAttributes(v30[0], DcAttr);
        v32 = (PDEV *)*((_QWORD *)a1 + 4);
        v24 = v32;
        *((_QWORD *)v30[0] + 7) = 0LL;
        if ( v24
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v34)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v32) )
        {
          *((_QWORD *)v30[0] + 7) = v25;
          PDEVOBJ::vReferencePdev(&v32);
        }
        v6 = *(struct HOBJ__ **)v30[0];
      }
    }
    if ( v6 )
    {
      GreValidateVisrgn(v6, 1);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v30);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v34);
  return v6;
}
