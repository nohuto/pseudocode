/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 *     DSA_InsertItem
 */

__int64 __fastcall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, __int64 a2, HWND a3)
{
  HDSA *v3; // rdi
  struct _DSA *v5; // rcx
  __int64 v7; // rcx
  unsigned int i; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+50h] [rbp-10h] BYREF
  ULONG pitem; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (HDSA *)((char *)this + 96);
  v5 = (struct _DSA *)*((_QWORD *)this + 12);
  if ( a3 )
  {
    if ( !v5 && CDSA_Base<unsigned long>::Create(v3, 4) )
    {
      v7 = *((_QWORD *)this + 13);
      v13 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 144LL))(v7, &v13) >= 0 )
      {
        for ( i = 0; (int)i < v13; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 152LL))(
                 *((_QWORD *)this + 13),
                 i,
                 &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
                 &v11) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 152LL))(v11, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( pitem && DSA_InsertItem(*v3, 0x7FFFFFFF, &pitem) == -1 )
              {
                SHChangeNotifyDeregister(pitem);
              }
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
      DSA_DestroyCallback(v5, CBitBucketViewCB::_ChangeNotifyDeregister, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13));
  }
  return 0LL;
}
