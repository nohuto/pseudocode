/*
 * XREFs of ??8KeyboardInputProfile@@QEBA_NAEBV0@@Z @ 0x1802A06A0
 * Callers:
 *     ??$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z @ 0x180297244 (--$InsertOrderedListItem@VKeyboardInputProfile@@@@YAPEAVKeyboardInputProfile@@PEAV0@0PEA_N@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802A06FC (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 *     ?Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z @ 0x1802A07CC (-Find@KeyboardInputProfile@@SAPEBV1@PEBV1@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall KeyboardInputProfile::operator==(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = 0;
  if ( *(_WORD *)a1 == *(_WORD *)a2 && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4) )
  {
    v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a2 + 8);
    if ( !v3 )
      v3 = *(_QWORD *)(a1 + 16) - *(_QWORD *)(a2 + 16);
    if ( !v3 )
    {
      v4 = *(_QWORD *)(a1 + 24) - *(_QWORD *)(a2 + 24);
      if ( !v4 )
        v4 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a2 + 32);
      if ( !v4 && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a2 + 40) )
        return 1;
    }
  }
  return v2;
}
