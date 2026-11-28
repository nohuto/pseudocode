/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x180288A00
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A32C (ShellConstructMessageStringW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ @ 0x18010AD6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1802898CC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x18028A554 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ @ 0x18028AB00 (-_InitPropertyControl@CFilterControl@@AEAAJXZ.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18028AE20 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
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
  unsigned __int8 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 **v15; // r15
  __int64 v16; // rcx
  int ColumnName; // edi
  __int64 v18; // r8
  int v19; // r9d
  GUID v20; // xmm0
  int v21; // eax
  int v22; // r8d
  int v23; // r9d
  int v24; // r10d
  unsigned __int8 v25; // dl
  int v26; // eax
  unsigned int v27; // ecx
  __int64 *v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 *v34; // rcx
  __int64 *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh]
  int v41; // [rsp+50h] [rbp-B8h]
  int v42; // [rsp+54h] [rbp-B4h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v44; // [rsp+60h] [rbp-A8h]
  HLOCAL v45; // [rsp+68h] [rbp-A0h]
  HLOCAL v46; // [rsp+70h] [rbp-98h]
  __int64 v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h]
  _DWORD v49[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v50; // [rsp+A0h] [rbp-68h]
  _BYTE v51[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v52; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v53[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v54[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v53[0] = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v51) >= 0
    && (v51[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  v15 = (__int64 **)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    if ( (a5 & 1) == 0 || (ColumnName = CFilterControl::_InitPropertyControl((CFilterControl *)a1), ColumnName >= 0) )
    {
      v20 = *(GUID *)(a1 + 112);
      v52.pid = *(_DWORD *)(a1 + 128);
      v52.fmtid = v20;
      ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v52, v54, v19);
      if ( ColumnName >= 0 )
      {
        v48 = 0LL;
        v39 = v12 & 1;
        v40 = 0;
        v21 = IsEqualGUID((const GUID *)(a1 + 80), &CLSID_DocPropCalendarControl);
        v25 = v23 + 2;
        if ( v21 )
        {
          if ( v22 )
          {
            v40 = v24;
LABEL_41:
            v41 = v24;
LABEL_16:
            v47 = *(_QWORD *)(a1 + 96);
            v26 = 32777;
            v42 = v23;
            if ( (v12 & v25) != 0 )
              v26 = 33929;
            LODWORD(v48) = v26;
            if ( ((unsigned __int8)a5 & v25) != 0 )
            {
              v26 |= 0x4000u;
              LODWORD(v48) = v26;
            }
            if ( (v12 & 0x10) != 0 )
            {
              v26 |= 0x2000u;
              LODWORD(v48) = v26;
            }
            if ( (v12 & 0x20) != 0 )
              LODWORD(v48) = v26 | 0x100;
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl)
              && (v12 & 0x40) != 0 )
            {
              LODWORD(v48) = v48 | 0x20000;
            }
            hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v54);
            v44 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v54);
            v45 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v54);
            v46 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v54);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
              LODWORD(v48) = v48 | 0x10000;
            v27 = 350;
            v28 = *v15;
            if ( a9 )
              v27 = a9;
            v29 = 200;
            v52.fmtid.Data1 = v27;
            if ( a8 > 200 )
              v29 = a8;
            *(_DWORD *)&v52.fmtid.Data2 = v29;
            ColumnName = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*v28 + 24))(
                           v28,
                           v53[0],
                           &v39,
                           a7,
                           *(_QWORD *)&v52.fmtid.Data1,
                           v54,
                           (a1 + 8) & -(__int64)(a1 != 0));
            if ( ColumnName < 0 )
              goto LABEL_51;
            if ( (a5 & 1) != 0 )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(
                  v30,
                  &FilterControl_PopulateFilters_Start,
                  v31,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v53);
              if ( *(_DWORD *)(a1 + 156) )
              {
                CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                  McGenEventWrite_EtwEventWriteTransfer(
                    v32,
                    &FilterControl_PopulateFilters_Stop,
                    v33,
                    1u,
                    (PEVENT_DATA_DESCRIPTOR)v53);
              }
              else
              {
                LoadStringW(g_hinst, 0x8552u, Buffer, 260);
                memset_0(v49, 0, 0x58uLL);
                v34 = *v15;
                v49[0] = 1;
                v50 = Buffer;
                ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(*v34 + 32))(
                               v34,
                               1LL,
                               1LL,
                               v49);
                if ( ColumnName < 0 )
                  goto LABEL_51;
              }
            }
            ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v15 + 128))(*v15, 100LL);
            if ( (v12 & 4) == 0 )
            {
              if ( v41 )
              {
                v35 = *v15;
                v36 = **v15;
                v37 = 1LL;
              }
              else
              {
                if ( !v40 )
                {
                  if ( v42 )
                    (*(void (__fastcall **)(__int64 *, __int64))(**v15 + 120))(*v15, 2LL);
                  goto LABEL_51;
                }
                v35 = *v15;
                v36 = **v15;
                v37 = 0LL;
              }
              (*(void (__fastcall **)(__int64 *, __int64))(v36 + 120))(v35, v37);
            }
LABEL_51:
            LocalFree(hMem);
            LocalFree(v44);
            LocalFree(v45);
            LocalFree(v46);
            goto LABEL_52;
          }
          v40 = v23 + 2;
        }
        else if ( v22 )
        {
          goto LABEL_41;
        }
        v41 = v23 + 2;
        goto LABEL_16;
      }
    }
  }
LABEL_52:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, (PEVENT_DATA_DESCRIPTOR)v53);
  return (unsigned int)ColumnName;
}
