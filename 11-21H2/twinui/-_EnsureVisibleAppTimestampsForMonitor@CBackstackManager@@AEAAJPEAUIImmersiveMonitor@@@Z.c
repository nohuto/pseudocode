/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180174678
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x180173C00 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003435C (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800346CC (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180071A88 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180122B58 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x180174414 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x180174528 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIImmersiveMonitor@@@Z @ 0x180174C24 (-s_LookupEntry@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(CBackstackManager *this, IUnknown *punk)
{
  void *v4; // rbx
  int (__fastcall *v5)(void *, GUID *, struct IAppLayout **); // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  struct IAppLayout *v11; // rbx
  unsigned int v12; // r14d
  int (__fastcall *v13)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *); // rsi
  _FILETIME v14; // rbx
  const struct _FILETIME *v15; // r8
  unsigned __int64 v16; // rdx
  const struct _FILETIME *v17; // r8
  bool v18; // al
  struct IImmersiveApplication *v19; // rdx
  __int64 v20; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-69h] BYREF
  struct IAppLayout *v23; // [rsp+38h] [rbp-61h] BYREF
  int v24; // [rsp+40h] [rbp-59h] BYREF
  __int64 v25; // [rsp+48h] [rbp-51h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-49h] BYREF
  __int64 v27; // [rsp+58h] [rbp-41h] BYREF
  __int64 v28; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v29; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME v30; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v31[8]; // [rsp+80h] [rbp-19h] BYREF
  BackstackHelpers *v32; // [rsp+88h] [rbp-11h]

  ppvOut = 0LL;
  v29 = punk;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(punk, &stru_18049B948, &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3, &ppvOut) >= 0 )
  {
    v4 = ppvOut;
    v23 = 0LL;
    v5 = *(int (__fastcall **)(void *, GUID *, struct IAppLayout **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    if ( v5(v4, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v23) >= 0 )
    {
      v6 = *((_QWORD *)this + 25);
      v7 = 0LL;
      v27 = 0LL;
      if ( v6 )
      {
        v8 = CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v6,
               *((unsigned int *)this + 47),
               &v29);
        if ( *(_DWORD *)v8 == 1 )
        {
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            &v27,
            (__int64 *)(v8 + 16));
          v7 = v27;
        }
      }
      v25 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v10 = IsBiDiLocale(ThreadUILanguage);
      v11 = v23;
      v12 = v10 != 0 ? 0xFFFFFFFE : 0;
      v13 = *(int (__fastcall **)(struct IAppLayout *, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v23 + 136LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      if ( v13(v11, 0LL, v12 + 1, 0LL, &v25) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v14 = SystemTimeAsFileTime;
        v30 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v25 + 24LL))(v25, 1LL, v31) < 0 )
            goto LABEL_21;
          if ( *((_DWORD *)this + 37) )
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v32,
              (struct IImmersiveApplication *)&SystemTimeAsFileTime,
              v15);
            v16 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v16);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(
              v32,
              (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MAX,
              v15);
          }
          v24 = 0;
          (*(void (__fastcall **)(BackstackHelpers *, int *))(*(_QWORD *)v32 + 72LL))(v32, &v24);
          v18 = v7 && !(*(unsigned int (__fastcall **)(__int64, BackstackHelpers *))(*(_QWORD *)v7 + 176LL))(v7, v32);
          if ( v24 )
            break;
          if ( v18 )
          {
            v19 = (struct IImmersiveApplication *)&v30;
LABEL_20:
            BackstackHelpers::SetActivationTimestampForApp(v32, v19, v17);
          }
        }
        v19 = (struct IImmersiveApplication *)&v28;
        v28 = v14.dwLowDateTime + 1LL + (HIDWORD(*(unsigned __int64 *)&v14) << 32);
        goto LABEL_20;
      }
LABEL_21:
      CBackstackManager::_CacheAppLayout(this, v23);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        (_DWORD *)this + 46,
        v20,
        &v29,
        (__int64 *)&v23);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return 0LL;
}
