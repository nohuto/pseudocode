/*
 * XREFs of NtfsUpdateShareAccess @ 0x1C020FBD0
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00D38C8 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsUpdateShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 result; // rax

  v5 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) != 0 && (a2 & 1) != 0 )
  {
    if ( !a4 )
    {
      if ( !*(_WORD *)(a3 + 256) )
      {
        v7 = *(_DWORD *)(a3 + 248);
        if ( v7 == 128 )
        {
LABEL_9:
          *(_BYTE *)(a1 + 76) = 0;
          *(_BYTE *)(a1 + 79) = 1;
          goto LABEL_18;
        }
        if ( !v7 )
        {
          if ( (*(_DWORD *)(a3 + 192) & 0x10) == 0 )
            goto LABEL_18;
          goto LABEL_9;
        }
      }
      if ( *(_DWORD *)(a3 + 248) != 160 )
        goto LABEL_18;
      goto LABEL_9;
    }
  }
  else if ( !a4 )
  {
    goto LABEL_18;
  }
  v5 = a4 + 36;
  if ( *(_WORD *)(a3 + 256) )
    goto LABEL_16;
  v8 = *(_DWORD *)(a3 + 248);
  if ( v8 == 128 )
    goto LABEL_18;
  if ( v8 )
  {
LABEL_16:
    if ( *(_DWORD *)(a3 + 248) == 160 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a3 + 192) & 0x10) == 0 )
LABEL_17:
    v6 = 128LL;
LABEL_18:
  result = IoUpdateLinkShareAccessEx(a1, a3 + 220, v5, v6);
  if ( v5 )
  {
    result = *(_QWORD *)(a4 + 192);
    if ( (unsigned __int8)((*(_BYTE *)(result + 65) & 3) - 1) <= 1u )
      return NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
  }
  return result;
}
