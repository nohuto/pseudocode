/*
 * XREFs of USBParseMIDIOutJack
 * Callers:
 *     USBParseConvertMIDIJacksAndElements
 * Callees:
 *     __security_check_cookie
 *     BusApiBuildTerminalFunctionUnit
 *     USBParseGetMIDIJackStringFromDeviceID
 *     USBParseGetPinIndexForStreamingTerminal
 *     USBParseGetUnitString
 */

__int64 __fastcall USBParseMIDIOutJack(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int PinIndexForStreamingTerminal; // esi
  int UnitString; // edi
  const WCHAR *v12; // rbp
  int v13; // r15d
  int *Pool2; // rax
  int *v15; // r12
  unsigned int v16; // ecx
  __int64 v17; // r8
  int v18; // eax
  __int64 v20; // [rsp+60h] [rbp-48h] BYREF
  int v21; // [rsp+68h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 16);
  v20 = 0LL;
  v7 = *(_QWORD *)(v3 + 72);
  v8 = *a3;
  if ( (unsigned __int8)v8 >= 6u )
  {
    v9 = a3[5];
    if ( v8 >= 2 * v9 + 7
      && (unsigned __int64)&a3[2 * v9 + 7] <= *(_QWORD *)(v7 + 40)
                                            + (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v7 + 40) + 2LL) )
    {
      if ( a3[3] == 1 )
      {
        PinIndexForStreamingTerminal = USBParseGetPinIndexForStreamingTerminal(v7, a3, 1);
      }
      else
      {
        PinIndexForStreamingTerminal = -1;
      }
      UnitString = USBParseGetUnitString(a1, a3, &v20);
      if ( UnitString >= 0 )
      {
        v12 = (const WCHAR *)v20;
        if ( v20 || PinIndexForStreamingTerminal == -1 )
        {
LABEL_12:
          v13 = *(unsigned __int8 *)(a2 + 2) << 8;
          Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a3[5], 'AbxE');
          v15 = Pool2;
          UnitString = -1073741670;
          if ( Pool2 )
          {
            LOBYTE(v16) = a3[5];
            v17 = 0LL;
            if ( (_BYTE)v16 )
            {
              do
              {
                Pool2[v17] = v13 | a3[2 * v17 + 6];
                v17 = (unsigned int)(v17 + 1);
                v16 = a3[5];
              }
              while ( (unsigned int)v17 < v16 );
            }
            v18 = 257;
            if ( a3[3] != 1 )
            {
              v18 = 2305;
            }
            UnitString = BusApiBuildTerminalFunctionUnit(
                           a1,
                           v13 | (unsigned int)a3[4],
                           1,
                           0,
                           0,
                           (unsigned __int8)v16,
                           v15,
                           v12,
                           0LL,
                           v18,
                           2,
                           PinIndexForStreamingTerminal);
            ExFreePool(v15);
          }
          return (unsigned int)UnitString;
        }
        UnitString = USBParseGetMIDIJackStringFromDeviceID(a1, PinIndexForStreamingTerminal, &v20);
        if ( UnitString >= 0 )
        {
          v12 = (const WCHAR *)v20;
          goto LABEL_12;
        }
      }
      return (unsigned int)UnitString;
    }
  }
  v20 = 0x203352AD3LL;
  v21 = -1073741438;
  RtlLogUnexpectedCodepath((__int64)&v20);
  return 3221225858LL;
}
