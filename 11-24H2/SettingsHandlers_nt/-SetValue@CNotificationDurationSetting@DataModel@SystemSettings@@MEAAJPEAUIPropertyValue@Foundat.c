/*
 * XREFs of ?SetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009A890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::SetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  _DWORD *v6; // rcx
  __int32 v7; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, __int32 *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = &unk_180353B10;
    v7 = v9;
    while ( v6 != (_DWORD *)&unk_180353B28 )
    {
      if ( *v6 == v7 )
      {
        v7 = v9;
        if ( *((_DWORD *)this + 54) != v9 )
        {
          _InterlockedExchange((volatile __int32 *)this + 54, v9);
          (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 192LL))(
            this,
            this);
          return 0LL;
        }
      }
      ++v6;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
