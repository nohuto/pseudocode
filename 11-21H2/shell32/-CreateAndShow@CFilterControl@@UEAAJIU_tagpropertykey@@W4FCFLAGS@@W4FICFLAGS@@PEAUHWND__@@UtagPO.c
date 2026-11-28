/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180246D00
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180247BAC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x18024883C (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x180248DF8 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180249100 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        IUnknown *punk,
        IUnknown *a11)
{
  char v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 **v15; // r15
  __int64 v16; // rcx
  int inited; // edi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int ColumnName; // eax
  __int64 v22; // rax
  int v23; // eax
  void *v24; // rax
  __int64 *v25; // rdi
  unsigned int v26; // ecx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 *v32; // rcx
  __int64 *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  int v37; // [rsp+48h] [rbp-C0h] BYREF
  int v38; // [rsp+4Ch] [rbp-BCh]
  int v39; // [rsp+50h] [rbp-B8h]
  int v40; // [rsp+54h] [rbp-B4h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v42; // [rsp+60h] [rbp-A8h]
  HLOCAL v43; // [rsp+68h] [rbp-A0h]
  HLOCAL v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-90h]
  __int64 v46; // [rsp+80h] [rbp-88h]
  _DWORD v47[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v48; // [rsp+A0h] [rbp-68h]
  _BYTE v49[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v50; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v51[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v52[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v51[0] = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v49) >= 0
    && (v49[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v50);
  v15 = (__int64 **)(a1 + 64);
  inited = SHExtCoCreateFromRegKey(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"ListViewPopupControl",
             &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (void **)(a1 + 64));
  if ( inited >= 0 )
  {
    if ( (a5 & 1) == 0 || (inited = CFilterControl::_InitPropertyControl((CFilterControl *)a1), inited >= 0) )
    {
      v20 = *(GUID *)(a1 + 112);
      v50.pid = *(_DWORD *)(a1 + 128);
      v50.fmtid = v20;
      ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v50, v52, v19);
      v16 = 0LL;
      inited = ColumnName;
      if ( ColumnName >= 0 )
      {
        v46 = 0LL;
        v37 = v12 & 1;
        v22 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
        v38 = 0;
        if ( !v22 )
          v22 = *(_QWORD *)(a1 + 88) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
        if ( v22 )
        {
          if ( (v12 & 8) != 0 )
            goto LABEL_18;
        }
        else
        {
          if ( (v12 & 8) != 0 )
          {
            v38 = 1;
LABEL_18:
            v39 = 1;
            goto LABEL_21;
          }
          v38 = 2;
        }
        v39 = 2;
LABEL_21:
        v45 = *(_QWORD *)(a1 + 96);
        v23 = 32777;
        v40 = 0;
        if ( (v12 & 2) != 0 )
          v23 = 33929;
        LODWORD(v46) = v23;
        if ( (a5 & 2) != 0 )
        {
          v23 |= 0x4000u;
          LODWORD(v46) = v23;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v23 |= 0x2000u;
          LODWORD(v46) = v23;
        }
        if ( (v12 & 0x20) != 0 )
          LODWORD(v46) = v23 | 0x100;
        hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v52);
        v42 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v52);
        v43 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v52);
        v24 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v52);
        v25 = *v15;
        v44 = v24;
        v26 = 350;
        if ( a9 )
          v26 = a9;
        v27 = 200;
        v50.fmtid.Data1 = v26;
        if ( a8 > 200 )
          v27 = a8;
        *(_DWORD *)&v50.fmtid.Data2 = v27;
        inited = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*v25 + 24))(
                   v25,
                   v51[0],
                   &v37,
                   a7,
                   *(_QWORD *)&v50.fmtid.Data1,
                   v52,
                   (a1 + 8) & -(__int64)(a1 != 0));
        if ( inited < 0 )
          goto LABEL_49;
        if ( (a5 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v28,
              &FilterControl_PopulateFilters_Start,
              v29,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v51);
          if ( *(_DWORD *)(a1 + 156) )
          {
            CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v30,
                &FilterControl_PopulateFilters_Stop,
                v31,
                1u,
                (PEVENT_DATA_DESCRIPTOR)v51);
          }
          else
          {
            LoadStringW(g_hinst, 0x8552u, Buffer, 260);
            memset_0(v47, 0, 0x58uLL);
            v32 = *v15;
            v47[0] = 1;
            v48 = Buffer;
            inited = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(*v32 + 32))(v32, 1LL, 1LL, v47);
            if ( inited < 0 )
              goto LABEL_49;
          }
        }
        inited = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v15 + 128))(*v15, 100LL);
        if ( (v12 & 4) == 0 )
        {
          if ( v39 )
          {
            v33 = *v15;
            v34 = **v15;
            v35 = 1LL;
          }
          else
          {
            if ( !v38 )
            {
              if ( v40 )
                (*(void (__fastcall **)(__int64 *, __int64))(**v15 + 120))(*v15, 2LL);
              goto LABEL_49;
            }
            v33 = *v15;
            v34 = **v15;
            v35 = 0LL;
          }
          (*(void (__fastcall **)(__int64 *, __int64))(v34 + 120))(v33, v35);
        }
LABEL_49:
        LocalFree(hMem);
        LocalFree(v42);
        LocalFree(v43);
        LocalFree(v44);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v51);
  return (unsigned int)inited;
}
