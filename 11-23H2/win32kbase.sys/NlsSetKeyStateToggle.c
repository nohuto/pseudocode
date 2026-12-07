/*
 * XREFs of ?NlsSetKeyStateToggle@@YAXE@Z
 * Callers:
 *     NlsKbdInitializePerSystem
 * Callees:
 *     <none>
 */

void __fastcall NlsSetKeyStateToggle(__int64 a1)
{
  char v1; // di
  unsigned __int64 v2; // rbx
  __int64 v3; // rax

  v1 = a1;
  v2 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  if ( gpqForeground )
  {
    a1 = *(unsigned __int8 *)(v2 + gpqForeground + 236);
    LODWORD(a1) = a1 | (1 << (2 * (v1 & 3) + 1));
    *(_BYTE *)(v2 + gpqForeground + 236) = a1;
  }
  v3 = SGDGetUserSessionState(a1);
  *(_BYTE *)(v3 + v2 + 13992) |= 1 << (2 * (v1 & 3) + 1);
}
