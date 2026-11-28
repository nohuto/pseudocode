/*
 * XREFs of ?GetHThumbnail@CDCompShellTabThumbnail@@UEAAPEAXXZ @ 0x1801EF260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompShellTabThumbnail::GetHThumbnail(CDCompShellTabThumbnail *this)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 6);
  v2 = 0LL;
  if ( v1 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 48LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}
