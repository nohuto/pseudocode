/*
 * XREFs of USBParseGetMIDIJackStringFromDeviceID
 * Callers:
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 * Callees:
 *     Feature_3894643003__private_IsEnabledDeviceUsage
 *     memmove
 *     USBHwAllocateAndBag
 */

__int64 __fastcall USBParseGetMIDIJackStringFromDeviceID(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rbp
  int v7; // edx
  int v8; // edi
  _WORD *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v16 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)Feature_3894643003__private_IsEnabledDeviceUsage() )
  {
    v12 = *(_DWORD *)(v3 + 32);
    if ( v12 <= 0xFF )
    {
      v8 = USBHwAllocateAndBag(&v16, v12 + 12, POOL_FLAG_PAGED, *(void **)(a1 + 8));
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v9 = v16;
      memmove(v16, *(const void **)(v3 + 24), *(unsigned int *)(v3 + 32));
      v11 = (unsigned int)(((unsigned __int64)*(unsigned int *)(v3 + 32) - 2) >> 1);
      v10 = (unsigned int)(v11 + 1);
      goto LABEL_11;
    }
    return (unsigned int)-1073741668;
  }
  if ( !*(_QWORD *)(v3 + 24) )
  {
    return (unsigned int)-1073741668;
  }
  v7 = *(_DWORD *)(v3 + 32);
  if ( (unsigned int)(v7 - 1) > 0x7E || a2 >= 0x64 )
  {
    return (unsigned int)-1073741668;
  }
  v8 = USBHwAllocateAndBag(&v16, 2 * v7 + 10, POOL_FLAG_PAGED, *(void **)(a1 + 8));
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  v9 = v16;
  memmove(v16, *(const void **)(v3 + 24), 2LL * *(unsigned int *)(v3 + 32));
  v10 = *(unsigned int *)(v3 + 32);
  v11 = (unsigned int)(v10 - 1);
LABEL_11:
  v9[v11] = 32;
  v9[v10] = 91;
  v13 = (unsigned int)(v10 + 1);
  v14 = (unsigned int)(v10 + 2);
  if ( a2 <= 0xA )
  {
    v9[v13] = a2 + 48;
  }
  else
  {
    v9[(unsigned int)v13] = a2 / 0xA + 48;
    v9[v14] = a2 % 0xA + 48;
    v14 = (unsigned int)(v10 + 3);
  }
  *a3 = v9;
  v9[v14] = 93;
  v9[(unsigned int)(v14 + 1)] = 0;
  return (unsigned int)v8;
}
