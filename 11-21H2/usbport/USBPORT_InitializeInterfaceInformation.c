/*
 * XREFs of USBPORT_InitializeInterfaceInformation @ 0x1C00400A0
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C0040B30 (USBPORT_SelectConfiguration.c)
 *     USBPORT_SelectInterface @ 0x1C0040F80 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x1C0040A24 (USBPORT_InternalParseConfigurationDescriptor.c)
 */

__int64 __fastcall USBPORT_InitializeInterfaceInformation(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int16 *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 v8; // rcx
  char *v9; // rdx
  __int64 v10; // r9
  int v11; // ecx
  __int64 result; // rax
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(a3) = *((_BYTE *)a2 + 3);
  v4 = a2;
  LOBYTE(a2) = *((_BYTE *)a2 + 2);
  v5 = 0;
  v6 = USBPORT_InternalParseConfigurationDescriptor(v3, a2, a3, &v13);
  LOWORD(v7) = 24;
  if ( v6 )
  {
    v8 = *(unsigned __int8 *)(v6 + 4);
    v7 = 24 * (v8 + 1);
    if ( *v4 >= v7 )
    {
      *((_DWORD *)v4 + 1) = 0;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = v8;
      if ( (_DWORD)v8 )
      {
        v9 = (char *)v4 + 27;
        v10 = v8;
        do
        {
          v11 = *(_DWORD *)(v9 + 17);
          *(_WORD *)(v9 - 1) = 0;
          *(_DWORD *)(v9 + 1) = 0;
          if ( (v11 & 0xFFFFFEC0) != 0 )
            v5 = -1073721344;
          *(_QWORD *)(v9 + 5) = 0LL;
          if ( (v11 & 1) == 0 )
            *(_WORD *)(v9 - 3) = 0;
          v9 += 24;
          --v10;
        }
        while ( v10 );
      }
    }
    else
    {
      v5 = -1073729536;
    }
  }
  else
  {
    v5 = -1073725440;
  }
  result = v5;
  *v4 = v7;
  return result;
}
