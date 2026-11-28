/*
 * XREFs of TcpUpdateTemplateParameters @ 0x1C0144380
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00C14F8 (TcpInitializeTemplates.c)
 *     TcpSetAllTemplateParameters @ 0x1C0143E00 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTemplateParameters(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int32 v4; // edx
  unsigned int v5; // ecx
  BOOLEAN v6; // dl
  unsigned int *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  ULONG v10; // ecx
  __int32 v11; // edx
  char v12; // al
  __int32 v13; // eax

  v3 = a1;
  v4 = *(_DWORD *)a2;
  if ( v4 != -1 )
  {
    v5 = -1;
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v3, v4);
    v6 = 1;
    v7 = (unsigned int *)&TcpTemplates;
    v8 = 5LL;
    do
    {
      v9 = *v7;
      v7 += 5;
      if ( v9 >= v5 )
        v9 = v5;
      v5 = v9;
      --v8;
    }
    while ( v8 );
    if ( v9 >= 0x10 )
    {
      if ( _InterlockedCompareExchange(&dword_1C02276E0, 0, 1) != 1 )
        goto LABEL_12;
      v6 = 0;
      v10 = 0;
    }
    else
    {
      if ( _InterlockedCompareExchange(&dword_1C02276E0, 1, 0) )
        goto LABEL_12;
      v10 = 10000;
    }
    ExSetTimerResolution(v10, v6);
  }
LABEL_12:
  v11 = *(_DWORD *)(a2 + 4);
  if ( v11 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v3 + 1, v11);
  if ( *(_BYTE *)(a2 + 16) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v3 + 16) = *(_BYTE *)(a2 + 16);
  v12 = *(_BYTE *)(a2 + 12);
  if ( v12 != -1 )
  {
    if ( !v12 )
      v12 = *((_BYTE *)&unk_1C021D9CC + 20 * v3);
    *((_BYTE *)&TcpTemplates + 20 * v3 + 12) = v12;
  }
  if ( *(_BYTE *)(a2 + 13) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v3 + 13) = *(_BYTE *)(a2 + 13);
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 != -1 )
    _InterlockedExchange((volatile __int32 *)&TcpTemplates + 5 * v3 + 2, v13);
  if ( *(_BYTE *)(a2 + 17) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v3 + 17) = *(_BYTE *)(a2 + 17);
  if ( *(_BYTE *)(a2 + 18) != 0xFF )
    *((_BYTE *)&TcpTemplates + 20 * v3 + 18) = *(_BYTE *)(a2 + 18);
  return 0LL;
}
