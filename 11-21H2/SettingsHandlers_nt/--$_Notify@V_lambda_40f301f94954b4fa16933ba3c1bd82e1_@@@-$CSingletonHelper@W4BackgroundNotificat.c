/*
 * XREFs of ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801414B4
 * Callers:
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC710 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800FF170 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800FF4A0 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180100000 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?NotifyErrorMessageCodeChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180142E00 (-NotifyErrorMessageCodeChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ @ 0x180142E40 (-NotifyFolderListChanged@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180143200 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 *     ?RegistryChangeCallback_BackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x180143290 (-RegistryChangeCallback_BackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSe.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180145780 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
        __int64 a1,
        unsigned int **a2)
{
  PSRWLOCK v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  _QWORD *i; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  RTL_SRWLOCK *v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  int v12; // eax
  RTL_SRWLOCK *v13; // rax
  _QWORD *v14; // [rsp+30h] [rbp-68h]
  PSRWLOCK v15; // [rsp+38h] [rbp-60h] BYREF
  PSRWLOCK v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-48h]
  unsigned __int64 v19; // [rsp+58h] [rbp-40h]
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp+18h] BYREF

  v3 = 0LL;
  v16 = 0LL;
  v4 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
LABEL_2:
  v15 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v7 = (RTL_SRWLOCK *)(i - 1);
    v8 = 0LL;
    if ( !v4 )
    {
LABEL_7:
      v14 = i - 1;
      v9 = v7 + 3;
      AcquireSRWLockShared(v9);
      SRWLock = v9;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        &v15,
        &SRWLock);
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      if ( a1 != -96 )
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 8LL))(v14, **a2);
      if ( v4 == v5 )
      {
        v10 = v4 + 1;
        if ( v4 + 1 > 0xFFFFFFFE )
          goto LABEL_27;
        if ( v10 > v5 )
        {
          if ( !is_mul_ok(v5, 2uLL) )
            goto LABEL_27;
          v11 = v5 + 4096;
          if ( v5 <= 0x1000 )
            v11 = 2 * v5;
          if ( v10 <= v11 )
          {
            v10 = v11;
            if ( v11 > 0xFFFFFFFE )
              v10 = 4294967294LL;
          }
          SRWLock = 0LL;
          if ( is_mul_ok(v10, 8uLL) )
          {
            v12 = CTCoAllocPolicy::Realloc(
                    (IMalloc *)&SRWLock,
                    (v10 * (unsigned __int128)8uLL) >> 64,
                    v3,
                    8 * v10,
                    (void **)&SRWLock);
            if ( v12 >= 0 )
            {
              v5 = v10;
              v19 = v10;
              v3 = SRWLock;
              v16 = SRWLock;
              goto LABEL_26;
            }
            goto LABEL_27;
          }
          v12 = -2147024362;
LABEL_26:
          if ( v12 < 0 )
          {
LABEL_27:
            if ( v15 )
              ReleaseSRWLockShared(v15);
            goto LABEL_35;
          }
        }
      }
      v17 = ++v4;
      v13 = &v3[v4 - 1];
      if ( v13 )
        v13->Ptr = v14;
      if ( v15 )
        ReleaseSRWLockShared(v15);
      goto LABEL_2;
    }
    while ( v3[v8].Ptr != v7 )
    {
      if ( ++v8 >= v4 )
        goto LABEL_7;
    }
  }
  if ( a1 != -96 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
LABEL_35:
  if ( v3 )
    CoTaskMemFree(v3);
}
