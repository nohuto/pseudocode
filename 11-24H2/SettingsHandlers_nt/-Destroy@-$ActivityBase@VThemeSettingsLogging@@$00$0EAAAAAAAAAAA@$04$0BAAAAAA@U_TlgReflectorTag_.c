/*
 * XREFs of ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180053884
 * Callers:
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18020F290 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002F660 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800539B0 (--1-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  char v2; // bp
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rsi
  volatile signed __int32 *v5; // rcx
  char *v6; // rdi
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // edx
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[160]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = 1;
  v3 = (RTL_SRWLOCK *)a1[35];
  if ( !v3 )
    goto LABEL_12;
  v4 = v3 + 33;
  AcquireSRWLockExclusive(v4);
  v5 = (volatile signed __int32 *)a1[35];
  if ( !v5 || *v5 != 1 )
  {
    v2 = 0;
    if ( v5 )
    {
      if ( _InterlockedExchangeAdd(v5, 0xFFFFFFFF) == 1 )
      {
        v6 = (char *)a1[35];
        if ( v6 )
        {
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(v6 + 8);
          operator delete(v6);
        }
      }
      a1[35] = 0LL;
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v2 )
  {
LABEL_12:
    v7 = (_DWORD *)a1[34];
    if ( *v7 == 1 )
    {
      v8 = -2147024322;
      if ( (int)v7[22] < 0 )
        v8 = v7[22];
      v9 = v7[62];
      if ( v9 < 1 )
      {
        memset_0(v11, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v11, v10);
      }
      if ( (int)v7[18] >= 0 )
        v7[18] = v8;
      v7[62] = v9 - 1;
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
