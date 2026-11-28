/*
 * XREFs of ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x180116360
 * Callers:
 *     ?SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801166F0 (-SetValue@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x180115780 (-RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SetLockScreenStatusItemAtSlot(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        int a2,
        struct _GUID *a3)
{
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  char v10; // r9
  unsigned int v11; // edx
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  int refreshed; // eax
  unsigned int v16; // ebx
  int v17[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v19; // [rsp+40h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 33);
  if ( !v6 )
  {
    *((_QWORD *)this + 33) = 0LL;
    if ( qword_180335568 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180335568 + 8LL))(qword_180335568);
      *((_QWORD *)this + 33) = qword_180335568;
    }
    v6 = *((_QWORD *)this + 33);
    if ( !v6 )
      return 1LL;
  }
  v19 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 72LL))(v6, &v19);
  if ( v7 < 0 )
  {
    v8 = 468LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !*((_BYTE *)this + 248) || !v19 )
    return 1LL;
  v10 = *((_BYTE *)this + 249);
  v11 = v10 != 0 ? a2 + 1 : 0;
  v12 = (__int64 *)*((_QWORD *)this + 33);
  v13 = *v12;
  *(struct _GUID *)v17 = *a3;
  v14 = v11;
  LODWORD(v14) = v11 | 0x10000;
  if ( v10 )
    v14 = v11;
  v7 = (*(__int64 (__fastcall **)(__int64 *, int *, __int64))(v13 + 104))(v12, v17, v14);
  if ( v7 < 0 )
  {
    v8 = 471LL;
    goto LABEL_7;
  }
  refreshed = SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(this);
  v16 = refreshed;
  if ( refreshed >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)refreshed);
  return v16;
}
