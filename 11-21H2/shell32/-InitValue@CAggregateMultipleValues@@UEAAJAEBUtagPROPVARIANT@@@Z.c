/*
 * XREFs of ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18039BF00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z @ 0x18039AA1C (-AppendItem@-$CDSA_Base@H@@QEAAJPEBHPEAH@Z.c)
 */

__int64 __fastcall CAggregateMultipleValues::InitValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int v3; // ebx
  HDSA *v4; // rdi
  struct _DSA *v5; // rcx
  int appended; // eax
  int i; // esi
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, const struct tagPROPVARIANT *))(**((_QWORD **)this + 2) + 48LL))(
         *((_QWORD *)this + 2),
         a2);
  if ( v3 >= 0 )
  {
    v4 = (HDSA *)((char *)this + 24);
    v5 = (struct _DSA *)*((_QWORD *)this + 3);
    if ( v5 )
      DSA_DeleteAllItems(v5);
    appended = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), &v10);
    for ( i = 0; ; ++i )
    {
      v3 = appended;
      if ( appended < 0 )
        break;
      if ( i >= v10 )
        return (unsigned int)v3;
      v11 = 0;
      appended = CDSA_Base<int>::AppendItem((HDSA *)this + 3, &v11);
    }
    v8 = *((_QWORD *)this + 2);
    v13 = 0LL;
    v12 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 48LL))(v8, &v12);
    if ( *v4 )
      DSA_DeleteAllItems(*v4);
  }
  return (unsigned int)v3;
}
