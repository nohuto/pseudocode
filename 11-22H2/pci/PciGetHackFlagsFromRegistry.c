/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x1C00088B4
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _QWORD *a2)
{
  _WORD *SecurityDescriptor; // r8
  __int64 v3; // r10
  unsigned int v6; // ebx
  __int16 v7; // ax
  __int64 result; // rax
  __int16 v9; // di
  char v10; // dl
  unsigned int v11; // ecx

  SecurityDescriptor = WPP_MAIN_CB.SecurityDescriptor;
  v3 = 0LL;
  v6 = 0;
  v7 = *(_WORD *)WPP_MAIN_CB.SecurityDescriptor;
  if ( *(_WORD *)WPP_MAIN_CB.SecurityDescriptor != 0xFFFF )
  {
    v9 = *(_WORD *)(a1 + 38);
    do
    {
      if ( SecurityDescriptor[1] != v9 || v7 != *(_WORD *)(a1 + 36) )
        goto LABEL_15;
      v10 = *((_BYTE *)SecurityDescriptor + 17);
      v11 = 1;
      if ( (v10 & 2) != 0 )
      {
        if ( *((_BYTE *)SecurityDescriptor + 16) != *(_BYTE *)(a1 + 40) )
          goto LABEL_15;
        v11 = 3;
      }
      if ( (v10 & 1) == 0 )
        goto LABEL_13;
      if ( SecurityDescriptor[2] == *(_WORD *)(a1 + 44) && SecurityDescriptor[3] == *(_WORD *)(a1 + 46) )
      {
        v11 += 4;
LABEL_13:
        if ( v11 > v6 )
        {
          v3 = *((_QWORD *)SecurityDescriptor + 1);
          v6 = v11;
        }
      }
LABEL_15:
      SecurityDescriptor += 12;
      v7 = *SecurityDescriptor;
    }
    while ( *SecurityDescriptor != 0xFFFF );
  }
  result = 0LL;
  *a2 = v3;
  return result;
}
