/*
 * XREFs of ?_Initialize@CUserFilesDescriptionEnum@@AEAAJXZ @ 0x180403E04
 * Callers:
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x180402820 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18020D5C4 (WPP_SF_d_ea_18020D5C4.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18040411C (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::_Initialize(CUserFilesDescriptionEnum *this)
{
  int v1; // ebx
  int v3; // eax
  int *v4; // rsi
  int v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  struct IHomeGroupStatus *v13; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  char v16[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 5) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x5Eu, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids);
    *((_DWORD *)this + 5) = 1;
    v1 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
           (__int64)this + 32,
           5uLL);
    if ( v1 >= 0 )
    {
      v1 = CoCreateInstance(&CLSID_PublicationServices, 0LL, 1u, &GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv);
      if ( v1 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _DWORD, char *))(*(_QWORD *)ppv + 40LL))(
               ppv,
               L"ShellPublishing",
               0LL,
               0LL,
               0,
               (char *)this + 24);
        v1 = v3;
        if ( v3 < 0 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 100;
          v11 = v3;
        }
        else
        {
          v4 = (int *)((char *)this + 12);
          v1 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 24LL))(
                 *((_QWORD *)this + 3),
                 (char *)this + 12);
          if ( v1 >= 0 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x5Fu,
                (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
                *v4);
            }
            if ( !*v4
              || CoCreateInstance(&CLSID_HomeGroupCollection, 0LL, 1u, &GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &v14) < 0 )
            {
              goto LABEL_37;
            }
            if ( (*(int (__fastcall **)(LPVOID, GUID *, struct IHomeGroupStatus **))(*(_QWORD *)v14 + 48LL))(
                   v14,
                   &GUID_b0a10e19_e52b_4038_bbf7_867e5e6a51fb,
                   &v13) < 0 )
              goto LABEL_29;
            if ( (*(int (__fastcall **)(struct IHomeGroupStatus *, char *))(*(_QWORD *)v13 + 24LL))(v13, v16) < 0 )
            {
              v6 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
              {
                goto LABEL_28;
              }
              v7 = 98;
              v8 = v1;
            }
            else
            {
              if ( v16[0] >= 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x61u,
                    (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids);
                }
                goto LABEL_28;
              }
              v5 = CUserFilesDescriptionEnum::_InitializeMembers(this, v13);
              if ( v5 >= 0
                || (v6 = WPP_GLOBAL_Control, WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control)
                || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
              {
LABEL_28:
                (*(void (__fastcall **)(struct IHomeGroupStatus *))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_29:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_37:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)v1;
              }
              v7 = 96;
              v8 = v5;
            }
            WPP_SF_d(v6[12], v7, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, v8);
            goto LABEL_28;
          }
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) == 0 )
            goto LABEL_37;
          v10 = 99;
          v11 = v1;
        }
        WPP_SF_d(v9[12], v10, (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids, v11);
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)v1;
}
