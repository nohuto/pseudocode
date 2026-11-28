/*
 * XREFs of ??$_Notify@V_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e21b7c22c9348215ce0d68d8c903125b_@@@Z @ 0x18015D7EC
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B0D0 (-Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B170 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013BD80 (-SetProperty@TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING_.c)
 *     ?SetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013BFE0 (-SetProperty@TouchKeyboardKeyLabelCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?SetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C240 (-SetProperty@TouchKeyboardSuggestionTextCustomColorButton@Personalization@SystemSettings@@UEAAJP.c)
 *     ?SetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C4A0 (-SetProperty@TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAJPEAUHSTRI.c)
 *     ?SetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013C710 (-SetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 *     ?_SetImage@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18013CE20 (-_SetImage@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAJPEAUHWND__@@.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800209EC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::_Notify<_lambda_e21b7c22c9348215ce0d68d8c903125b_>(
        RTL_SRWLOCK *a1,
        unsigned int **a2)
{
  PSRWLOCK v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 *i; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  int v11; // eax
  RTL_SRWLOCK *v12; // rax
  __int64 *v13; // [rsp+30h] [rbp-58h]
  PSRWLOCK v14; // [rsp+38h] [rbp-50h] BYREF
  PSRWLOCK v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-38h]
  unsigned __int64 v18; // [rsp+58h] [rbp-30h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+8h] BYREF
  unsigned int **v20; // [rsp+98h] [rbp+10h]

  v20 = a2;
  SRWLock = a1;
  v2 = 0LL;
  v15 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  while ( 1 )
  {
    v14 = 0LL;
    EnterCriticalSection(&stru_180336DA0);
    for ( i = (__int64 *)qword_180336D58; ; i = (__int64 *)*i )
    {
      if ( i == &qword_180336D58 )
      {
        LeaveCriticalSection(&stru_180336DA0);
        goto LABEL_32;
      }
      v6 = (RTL_SRWLOCK *)(i - 1);
      v7 = 0LL;
      if ( !v3 )
        break;
      while ( v2[v7].Ptr != v6 )
      {
        if ( ++v7 >= v3 )
          goto LABEL_7;
      }
    }
LABEL_7:
    v13 = i - 1;
    v8 = v6 + 3;
    AcquireSRWLockShared(v8);
    SRWLock = v8;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v14,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
    LeaveCriticalSection(&stru_180336DA0);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*v13 + 8))(v13, **v20);
    if ( v3 == v4 )
    {
      v9 = v3 + 1;
      if ( v3 + 1 > 0xFFFFFFFE )
        break;
      if ( v9 > v4 )
      {
        if ( !is_mul_ok(v4, 2uLL) )
          break;
        v10 = v4 + 4096;
        if ( v4 <= 0x1000 )
          v10 = 2 * v4;
        if ( v9 <= v10 )
        {
          v9 = v10;
          if ( v10 > 0xFFFFFFFE )
            v9 = 4294967294LL;
        }
        SRWLock = 0LL;
        if ( is_mul_ok(v9, 8uLL) )
        {
          v11 = CTCoAllocPolicy::Realloc(
                  (IMalloc *)&SRWLock,
                  (v9 * (unsigned __int128)8uLL) >> 64,
                  v2,
                  8 * v9,
                  (void **)&SRWLock);
          if ( v11 < 0 )
            break;
          v4 = v9;
          v18 = v9;
          v2 = SRWLock;
          v15 = SRWLock;
        }
        else
        {
          v11 = -2147024362;
        }
        if ( v11 < 0 )
          break;
      }
    }
    v16 = ++v3;
    v12 = &v2[v3 - 1];
    if ( v12 )
      v12->Ptr = v13;
    if ( v14 )
      ReleaseSRWLockShared(v14);
  }
  if ( v14 )
    ReleaseSRWLockShared(v14);
LABEL_32:
  if ( v2 )
    CoTaskMemFree(v2);
}
