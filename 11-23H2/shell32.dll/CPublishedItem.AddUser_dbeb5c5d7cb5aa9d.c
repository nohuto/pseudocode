/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CDiscretionaryShareUser_CreateInstance
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int appended; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  void *v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v10; // [rsp+50h] [rbp-10h] BYREF

  appended = -2147024809;
  if ( *a2 )
  {
    appended = CDiscretionaryShareUser_CreateInstance(*((char **)this + 6), (__int64)a2, &v9);
    if ( appended >= 0 )
    {
      appended = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, __int64 **))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v10);
      if ( appended >= 0 )
      {
        v8 = 0LL;
        v7 = 0LL;
        LOWORD(v7) = 31;
        v5 = *v10;
        *((_QWORD *)&v7 + 1) = a2;
        appended = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v5 + 32))(v10, L"s", &v7);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::AppendPtr(
                       (HDPA *)this + 11,
                       v9);
          if ( appended >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
          }
        }
        (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)appended;
}
