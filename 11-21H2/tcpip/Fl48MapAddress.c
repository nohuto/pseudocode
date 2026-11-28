/*
 * XREFs of Fl48MapAddress @ 0x1C008AE50
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x1C00AA0D0 (Fl48pMapMulticastAddress.c)
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  __int64 v2; // rbp
  int v3; // ebx
  __int64 v4; // rsi
  int IsEnabled; // eax
  unsigned int v6; // edx
  int v8; // ecx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *(_DWORD *)a1[1];
  v4 = *(_QWORD *)(*a1 + 48);
  v9 = v3;
  IsEnabled = Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled();
  v6 = 1;
  if ( IsEnabled && (*(_DWORD *)(v2 + 40) & 1) != 0 || (*(_DWORD *)(v4 + 156) & 8) != 0 )
  {
    a1[3] = 0LL;
    return v6;
  }
  a1[3] = *(_QWORD *)(v2 + 88);
  v8 = *(_DWORD *)(v4 + 224);
  if ( v8 == 9 || (unsigned int)(v8 - 18) <= 1 )
    return 0LL;
  if ( (v3 & 0xF0) != 0xE0 )
  {
    if ( v3 == -1 && !v8 )
    {
      v6 = 0;
      *(DL_EUI48 *)a1[2] = eui48_broadcast;
    }
    return v6;
  }
  return Fl48pMapMulticastAddress(a1[2], &v9, v4);
}
