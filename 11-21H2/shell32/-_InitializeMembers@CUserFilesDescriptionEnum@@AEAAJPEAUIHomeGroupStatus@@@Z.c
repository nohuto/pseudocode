/*
 * XREFs of ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18040411C
 * Callers:
 *     ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180403E04 (-_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ.c)
 * Callees:
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18002BE1C (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18002BE8C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18020D1B8 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ??$GetBoolean@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z @ 0x1803FFC58 (--$GetBoolean@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEA_N@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803FFCF8 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CUserFilesDescriptionEnum::_InitializeMembers(
        CUserFilesDescriptionEnum *this,
        struct IHomeGroupStatus *a2)
{
  int v3; // eax
  int v4; // r14d
  unsigned int i; // esi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  void *v9; // rdi
  unsigned __int64 v10; // r12
  _QWORD *v11; // rcx
  bool v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IHomeGroupStatus *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x5Du,
        (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
        v3);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v19);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v19; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               i,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               &v18) >= 0 )
        {
          v14 = v18;
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
          CPropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(&v14, v6, &v13);
          if ( !v13
            && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                      &v14,
                      v7,
                      (unsigned __int16 **)&pv) >= 0 )
          {
            v9 = pv;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x5Bu,
                (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                (const wchar_t *)pv);
            }
            CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              (_QWORD *)this + 4,
              v8,
              (LPCWCH *)&pv,
              &v16);
            v10 = v16;
            if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
                        (_QWORD *)this + 4,
                        v16) < 0 )
            {
              CoTaskMemFree(v9);
              if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x5Cu,
                  (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                  (const wchar_t *)v9);
              }
            }
            else
            {
              v11 = (_QWORD *)(*((_QWORD *)this + 4) + 8 * v10);
              if ( v11 )
                *v11 = v9;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v4;
}
