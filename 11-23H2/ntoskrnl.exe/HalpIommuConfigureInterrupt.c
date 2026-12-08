/*
 * XREFs of HalpIommuConfigureInterrupt
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptGenerateMessage
 *     HalpInterruptIsMsiSupported
 *     HalpInterruptRemap
 *     HalpIommuSetupMessageInterruptRouting
 *     KeFindFirstSetRightGroupAffinity
 *     memset
 */

__int64 __fastcall HalpIommuConfigureInterrupt(__int64 a1, int a2, __int128 *a3)
{
  __int128 v6; // xmm0
  int Message; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  unsigned int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+38h] [rbp-61h]
  int v15; // [rsp+3Ch] [rbp-5Dh]
  __int128 *v16; // [rsp+40h] [rbp-59h]
  __int128 v17; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v18[12]; // [rsp+60h] [rbp-39h] BYREF

  v15 = 0;
  v13 = 6LL;
  v17 = 0LL;
  memset(v18, 0, 0x58uLL);
  v6 = *a3;
  HIDWORD(v18[0]) = 206;
  LOBYTE(v18[1]) = 12;
  LODWORD(v18[5]) = a2 & 0x3FFFFFFF | v18[5] & 0xC0000000 | 0x40000000;
  *(_OWORD *)&v18[3] = v6;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a3);
  v16 = &v17;
  Message = -1073741637;
  LODWORD(v17) = a2 & 0x3FFFFFFF;
  if ( (*(_DWORD *)(a1 + 488) & 2) == 0 || !HalpInterruptIsMsiSupported(1) )
  {
    return (unsigned int)Message;
  }
  v9 = *(_DWORD *)(a1 + 392);
  if ( (v9 & 1) == 0 )
  {
    if ( a2 == 1073741822 )
    {
      Message = HalpInterruptGenerateMessage((__int64)&v13, (__int64)v18, (_QWORD *)(a1 + 512), (_QWORD *)(a1 + 520));
      if ( Message >= 0 )
      {
LABEL_6:
        *(_DWORD *)(a1 + 392) |= 1u;
        goto LABEL_7;
      }
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 504);
      v12 = *(_DWORD *)(a1 + 500);
      HIDWORD(v18[1]) = 0;
      LODWORD(v18[0]) = 3;
      LODWORD(v18[2]) = 1;
      Message = HalpInterruptRemap(v12, v11, 0LL, 0, (__int64)v18, 1u);
      if ( Message >= 0 )
      {
        *(_DWORD *)(a1 + 516) = HIDWORD(v18[5]);
        *(_DWORD *)(a1 + 512) = v18[6];
        *(_QWORD *)(a1 + 520) = HIDWORD(v18[6]);
        goto LABEL_6;
      }
    }
    return (unsigned int)Message;
  }
  if ( (v9 & 2) == 0 )
  {
    return (unsigned int)Message;
  }
LABEL_7:
  result = HalpIommuSetupMessageInterruptRouting(a1, v8);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 392) |= 2u;
  }
  return result;
}
