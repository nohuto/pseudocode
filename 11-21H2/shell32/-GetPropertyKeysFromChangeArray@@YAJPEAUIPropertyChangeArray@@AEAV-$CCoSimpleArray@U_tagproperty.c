/*
 * XREFs of ?GetPropertyKeysFromChangeArray@@YAJPEAUIPropertyChangeArray@@AEAV?$CCoSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@@@@Z @ 0x1802E5168
 * Callers:
 *     ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x1802E61B4 (-_GetPropertyStore@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_tagpropertykey@@@@V?$CSimpleArrayStandardCompareHelper@U_tagpropertykey@@@@V?$CSimpleArrayStandardMergeHelper@U_tagpropertykey@@@@@@QEAAJ_K0@Z @ 0x1802E5EA8 (-_EnsureCapacity@-$CTSimpleArray@U_tagpropertykey@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_tagproperty.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetPropertyKeysFromChangeArray(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v7; // esi
  __int64 (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v13);
  if ( v4 < 0 )
  {
    v5 = 493LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
         a2,
         v13);
  if ( v4 < 0 )
  {
    v5 = 494LL;
    goto LABEL_3;
  }
  v7 = 0;
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      v9 = v8(a1, v7, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &v14);
      v4 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 32LL))(v14, &v15);
      v4 = v9;
      if ( v9 < 0 )
      {
        v12 = 500LL;
        goto LABEL_19;
      }
      v10 = a2[1];
      if ( v10 == a2[3] )
      {
        v9 = CTSimpleArray<_tagpropertykey,4294967294,CTPolicyCoTaskMem<_tagpropertykey>,CSimpleArrayStandardCompareHelper<_tagpropertykey>,CSimpleArrayStandardMergeHelper<_tagpropertykey>>::_EnsureCapacity(
               a2,
               v10 + 1);
        v4 = v9;
        if ( v9 < 0 )
        {
          v12 = 501LL;
          goto LABEL_19;
        }
      }
      v11 = *a2 + 20 * a2[1]++;
      if ( v11 )
      {
        *(_OWORD *)v11 = v15;
        *(_DWORD *)(v11 + 16) = v16;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( ++v7 >= v13 )
        return 0LL;
    }
    v12 = 498LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\propapply.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    return (unsigned int)v4;
  }
  return 0LL;
}
