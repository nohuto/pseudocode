/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1805A9C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z @ 0x1805A9DE0 (-AppendPtr@-$CDPA_Base@UIPropertyStoreFactory@@V-$CTContainer_PolicyRelease@UIPropertyStoreFacto.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1805B1244 (CDiscretionaryShareUser_CreateInstance.c)
 */

__int64 __fastcall CPublishedItem::AddUser(unsigned __int16 **this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h]
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 *v10; // [rsp+50h] [rbp-10h] BYREF

  Instance = -2147024809;
  if ( *a2 )
  {
    Instance = CDiscretionaryShareUser_CreateInstance(this[6]);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 **))(*(_QWORD *)v9 + 24LL))(
                   v9,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v10);
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        v7 = 0LL;
        LOWORD(v7) = 31;
        v5 = *v10;
        *((_QWORD *)&v7 + 1) = a2;
        Instance = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v5 + 32))(v10, L"s", &v7);
        if ( Instance >= 0 )
        {
          Instance = CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::AppendPtr(
                       this + 11,
                       v9);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)Instance;
}
