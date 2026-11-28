/*
 * XREFs of USBPORT_GetSymbolicName @ 0x1C003D79C
 * Callers:
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C002E720 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003052C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003ECC4 (USBPORT_UserGetRootHubName.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

__int64 __fastcall USBPORT_GetSymbolicName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _WORD *v8; // rbp
  void *Pool2; // r14
  _WORD *v11; // rdi
  __int16 v12; // ax

  v5 = 0;
  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD **)(v7 + 968);
  if ( !v8 )
    return 3221225473LL;
  if ( *(_WORD *)(v7 + 960)
    && (Pool2 = (void *)ExAllocatePool2(256LL, *(unsigned __int16 *)(v7 + 960), 1885500277LL)) != 0LL )
  {
    if ( *v8 == 92 )
    {
      v11 = v8 + 1;
      v12 = v8[1];
      if ( v12 == 92 )
        goto LABEL_10;
      do
      {
        if ( !v12 )
          break;
        v12 = *++v11;
      }
      while ( *v11 != 92 );
      if ( *v11 == 92 )
LABEL_10:
        LODWORD(v11) = (_DWORD)v11 + 2;
      v6 = (_DWORD)v11 - *(_DWORD *)(v7 + 968);
    }
    memmove(
      Pool2,
      (const void *)(*(_QWORD *)(v7 + 968) + 2 * ((unsigned __int64)v6 >> 1)),
      *(unsigned __int16 *)(v7 + 960) - v6);
    RtlInitUnicodeString(a3, (PCWSTR)Pool2);
  }
  else
  {
    RtlInitUnicodeString(a3, 0LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
