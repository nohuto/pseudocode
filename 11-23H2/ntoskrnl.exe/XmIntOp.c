/*
 * XREFs of XmIntOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     x86BiosTranslateAddress
 *     XmExecuteInt1a
 *     XmPushStack
 */

char __fastcall XmIntOp(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int *v4; // rax

  *(_DWORD *)(a1 + 120) = *(_BYTE *)(a1 + 138) != 0 ? 3 : 1;
  v2 = *(_DWORD *)(a1 + 112);
  if ( v2 == 204 )
  {
    v3 = 3;
LABEL_9:
    XmPushStack(a1, *(_DWORD *)(a1 + 16));
    XmPushStack(a1, *(unsigned __int16 *)(a1 + 58));
    XmPushStack(a1, *(_DWORD *)(a1 + 20));
    v4 = x86BiosTranslateAddress(0, 0);
    *(_WORD *)(a1 + 58) = HIWORD(v4[v3]);
    v2 = LOWORD(v4[v3]);
    *(_DWORD *)(a1 + 20) = v2;
    return v2;
  }
  if ( v2 == 206 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x800) != 0 )
    {
      v3 = 4;
      goto LABEL_9;
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 108);
    if ( v3 != 66 )
    {
      if ( v3 != 26 )
      {
        goto LABEL_9;
      }
      LOBYTE(v2) = XmExecuteInt1a(a1);
      if ( !(_BYTE)v2 )
      {
        goto LABEL_9;
      }
    }
  }
  return v2;
}
