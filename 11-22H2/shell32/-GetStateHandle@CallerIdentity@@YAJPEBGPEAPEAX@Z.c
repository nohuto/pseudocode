/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18068A4A4
 * Callers:
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x180638E88 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 */

__int64 __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v5; // ecx

  v4 = OpenStateExplicit(-6LL, this);
  v5 = 0;
  *(_QWORD *)a2 = v4;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
