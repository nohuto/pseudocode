/*
 * XREFs of ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z @ 0x1803FD070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::UpdateExternal(CTravelLog *this, struct IUnknown *a2, struct IUnknown *a3, __int64 a4)
{
  LPITEMIDLIST *v5; // rcx

  v5 = (LPITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v5 )
    return CTravelEntry::UpdateExternal(v5, a2, a3, a4);
  v5 = (LPITEMIDLIST *)*((_QWORD *)this + 5);
  if ( v5 )
    return CTravelEntry::UpdateExternal(v5, a2, a3, a4);
  else
    return 2147500037LL;
}
