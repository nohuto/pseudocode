/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46700936@@@details@wil@@QEAA_NXZ
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z
 *     ?_InitPropertyControl@CFilterControl@@AEAAJXZ
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellConstructMessageStringW
 */

__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        ULONGLONG a6,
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
  GUID v19; // xmm0
  BOOL v20; // eax
  int v21; // r8d
  int v22; // r9d
  int v23; // r10d
  unsigned __int8 v24; // dl
  int v25; // eax
  unsigned int v26; // ecx
  __int64 *v27; // rdi
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 *v33; // rcx
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh]
  int v40; // [rsp+50h] [rbp-B8h]
  int v41; // [rsp+54h] [rbp-B4h]
  HLOCAL hMem; // [rsp+58h] [rbp-B0h]
  HLOCAL v43; // [rsp+60h] [rbp-A8h]
  HLOCAL v44; // [rsp+68h] [rbp-A0h]
  HLOCAL v45; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h]
  __int64 v47; // [rsp+80h] [rbp-88h]
  _DWORD v48[6]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR *v49; // [rsp+A0h] [rbp-68h]
  _BYTE v50[16]; // [rsp+E8h] [rbp-20h] BYREF
  struct _tagpropertykey v51; // [rsp+F8h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int16 v53[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v12 = a4;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  v52.Ptr = a6;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 36) = a5;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _BYTE *))a11->lpVtbl[3].QueryInterface)(a11, v50) >= 0
    && (v50[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &FilterControl_Show_Start, v14, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  }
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
      v19 = *(GUID *)(a1 + 112);
      v51.pid = *(_DWORD *)(a1 + 128);
      v51.fmtid = v19;
      ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v51, (char *)v53);
      if ( ColumnName >= 0 )
      {
        v47 = 0LL;
        v38 = v12 & 1;
        v39 = 0;
        v20 = IsEqualGUID((_QWORD *)(a1 + 80), &CLSID_DocPropCalendarControl);
        v24 = v22 + 2;
        if ( v20 )
        {
          if ( v21 )
          {
            v39 = v23;
LABEL_41:
            v40 = v23;
LABEL_16:
            v46 = *(_QWORD *)(a1 + 96);
            v25 = 32777;
            v41 = v22;
            if ( (v12 & v24) != 0 )
            {
              v25 = 33929;
            }
            LODWORD(v47) = v25;
            if ( ((unsigned __int8)a5 & v24) != 0 )
            {
              v25 |= 0x4000u;
              LODWORD(v47) = v25;
            }
            if ( (v12 & 0x10) != 0 )
            {
              v25 |= 0x2000u;
              LODWORD(v47) = v25;
            }
            if ( (v12 & 0x20) != 0 )
            {
              LODWORD(v47) = v25 | 0x100;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl)
              && (v12 & 0x40) != 0 )
            {
              LODWORD(v47) = v47 | 0x20000;
            }
            hMem = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8561, v53);
            v43 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8562, v53);
            v44 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8563, v53);
            v45 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8564, v53);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46700936>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID46700936>::GetImpl'::`2'::impl) )
            {
              LODWORD(v47) = v47 | 0x10000;
            }
            v26 = 350;
            v27 = *v15;
            if ( a9 )
            {
              v26 = a9;
            }
            v28 = 200;
            v51.fmtid.Data1 = v26;
            if ( a8 > 200 )
            {
              v28 = a8;
            }
            *(_DWORD *)&v51.fmtid.Data2 = v28;
            ColumnName = (*(__int64 (__fastcall **)(__int64 *, ULONGLONG, int *, __int64, _QWORD, unsigned __int16 *, __int64))(*v27 + 24))(
                           v27,
                           v52.Ptr,
                           &v38,
                           a7,
                           *(_QWORD *)&v51.fmtid.Data1,
                           v53,
                           (a1 + 8) & -(__int64)(a1 != 0));
            if ( ColumnName < 0 )
            {
              goto LABEL_51;
            }
            if ( (a5 & 1) != 0 )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              {
                McGenEventWrite_EtwEventWriteTransfer(v29, &FilterControl_PopulateFilters_Start, v30, 1u, &v52);
              }
              if ( *(_DWORD *)(a1 + 156) )
              {
                CFilterControl::_InsertFilters((CFilterControl *)a1, 0, v30);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
                {
                  McGenEventWrite_EtwEventWriteTransfer(v31, &FilterControl_PopulateFilters_Stop, v32, 1u, &v52);
                }
              }
              else
              {
                LoadStringW(g_hinst, 0x8552u, Buffer, 260);
                memset_0(v48, 0, 0x58uLL);
                v33 = *v15;
                v48[0] = 1;
                v49 = Buffer;
                ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(*v33 + 32))(
                               v33,
                               1LL,
                               1LL,
                               v48);
                if ( ColumnName < 0 )
                {
                  goto LABEL_51;
                }
              }
            }
            ColumnName = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v15 + 128))(*v15, 100LL);
            if ( (v12 & 4) == 0 )
            {
              if ( v40 )
              {
                v34 = *v15;
                v35 = **v15;
                v36 = 1LL;
              }
              else
              {
                if ( !v39 )
                {
                  if ( v41 )
                  {
                    (*(void (__fastcall **)(__int64 *, __int64))(**v15 + 120))(*v15, 2LL);
                  }
                  goto LABEL_51;
                }
                v34 = *v15;
                v35 = **v15;
                v36 = 0LL;
              }
              (*(void (__fastcall **)(__int64 *, __int64))(v35 + 120))(v34, v36);
            }
LABEL_51:
            LocalFree(hMem);
            LocalFree(v43);
            LocalFree(v44);
            LocalFree(v45);
            goto LABEL_52;
          }
          v39 = v22 + 2;
        }
        else if ( v21 )
        {
          goto LABEL_41;
        }
        v40 = v22 + 2;
        goto LABEL_16;
      }
    }
  }
LABEL_52:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v16, &FilterControl_Show_Stop, v18, 1u, &v52);
  }
  return (unsigned int)ColumnName;
}
