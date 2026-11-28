/*
 * XREFs of USBPORT_GetInterfaceHandle @ 0x1C003FF0C
 * Callers:
 *     USBPORT_SelectInterface @ 0x1C0040F80 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_GetInterfaceHandle(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  _QWORD *v5; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx

  v3 = (_QWORD *)(a2 + 16);
  v5 = *(_QWORD **)(a2 + 16);
  if ( v5 != (_QWORD *)(a2 + 16) )
  {
    while ( v5 && v5 != v3 )
    {
      USBPORT_AssertSig((ULONG_PTR)(v5 - 1), *((_DWORD *)v5 - 2), 0x48786649u);
      if ( *((_BYTE *)v5 + 22) == a3 )
      {
        v10 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v10 + 40) )
        {
          v11 = *(_QWORD *)(v10 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
          *(_QWORD *)(v11 + 16) = 0LL;
          *(_QWORD *)(v11 + 24) = 0LL;
          *(_DWORD *)v11 = 828925543;
          *(_QWORD *)(v11 + 8) = v5 - 1;
        }
        return v5 - 1;
      }
      v5 = (_QWORD *)*v5;
    }
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 845702759;
  }
  return 0LL;
}
