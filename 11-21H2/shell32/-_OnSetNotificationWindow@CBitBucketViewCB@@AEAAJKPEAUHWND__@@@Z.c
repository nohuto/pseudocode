/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x18038F920
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x18038D430 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800FD05C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, __int64 a2, HWND a3)
{
  HDSA *v3; // rbx
  struct _DSA *v5; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h] BYREF
  ULONG pitem; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (HDSA *)((char *)this + 88);
  v5 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( a3 )
  {
    if ( !v5 && CDSA_Base<unsigned long>::Create(v3, 4) )
    {
      v7 = *((_QWORD *)this + 12);
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 144LL))(v7, &v13) >= 0 )
      {
        for ( i = 0; (int)i < v13; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 12) + 152LL))(
                 *((_QWORD *)this + 12),
                 i,
                 &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
                 &v11) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 152LL))(v11, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( pitem && DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) == -1 )
                SHChangeNotifyDeregister(pitem);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
    }
  }
  else
  {
    if ( v5 )
    {
      DSA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CBitBucketViewCB::_ChangeNotifyDeregister, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
  }
  return 0LL;
}
