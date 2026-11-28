/*
 * XREFs of ?CountEntries@CTravelLog@@UEAAKPEAUIUnknown@@@Z @ 0x1803FB5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1803FB0D8 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::CountEntries(CTravelLog *this, struct IUnknown *a2)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  BOOL v5; // edi

  v2 = *((_QWORD *)this + 7);
  v3 = 0;
  v5 = 1;
  while ( v2 )
  {
    if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v2, a2, v5) )
      ++v3;
    v5 = v5 && *(_DWORD *)(v2 + 36) == 2;
    v2 = *(_QWORD *)(v2 + 128);
  }
  return v3;
}
