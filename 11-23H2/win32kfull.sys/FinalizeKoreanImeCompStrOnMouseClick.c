/*
 * XREFs of ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 * Callers:
 *     EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callees:
 *     _PostMessage
 *     GetAppImeCompatFlags
 *     PostInputMessage
 */

void __fastcall FinalizeKoreanImeCompStrOnMouseClick(struct tagWND *a1)
{
  __int64 v1; // rbx
  struct tagWND *v2; // rcx
  struct tagINPUT_MESSAGE_SOURCE v3; // [rsp+90h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v3 = 0LL;
  if ( !*(_QWORD *)(gpqForeground + 112LL) && (GetAppImeCompatFlags((struct tagTHREADINFO *)v1) & 0x400000) == 0 )
  {
    if ( *(_WORD *)(v1 + 640) <= 0x400u )
    {
      SetSystemInputSource((__int64)&v3);
      PostInputMessage(gpqForeground, 0LL, 0, 0x101uLL, 229LL, 0, 0LL, 0LL, 0, &v3, 0LL, 0LL, 0, 0, 0LL);
    }
    else
    {
      v2 = *(struct tagWND **)(v1 + 792);
      if ( v2 )
      {
        if ( *(char *)(*((_QWORD *)v2 + 5) + 20LL) >= 0 )
        {
          PostMessage(v2, 0x287u, 0x20uLL, 0LL);
        }
      }
    }
  }
}
