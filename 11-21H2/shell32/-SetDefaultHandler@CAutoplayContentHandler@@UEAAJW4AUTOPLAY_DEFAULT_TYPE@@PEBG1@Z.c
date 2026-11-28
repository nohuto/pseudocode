/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x1803B9E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::SetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10

  if ( a4 )
  {
    LODWORD(v4) = *(_DWORD *)(a1 + 12);
  }
  else
  {
    v4 = *(int *)(a1 + 12);
    a4 = *((_QWORD *)&unk_180657880 + 5 * v4 + 3);
  }
  return _SetDefaultHandler(a2, *((_QWORD *)&unk_180657880 + 5 * (int)v4 + 2), a3, a4);
}
