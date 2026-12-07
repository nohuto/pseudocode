/*
 * XREFs of ReadExemptPortRangeList
 * Callers:
 *     ReadExemptPortList
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  unsigned __int16 *i; // r9
  unsigned int v6; // edi
  unsigned int v7; // r11d
  char v8; // r8
  char v9; // si
  unsigned __int16 *v10; // rcx
  unsigned __int16 v11; // dx
  unsigned int v12; // r10d
  unsigned __int64 v13; // r8
  int v14; // edx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+28h] BYREF
  int v18; // [rsp+6Ch] [rbp+2Ch]
  PVOID KeyValueInformation; // [rsp+70h] [rbp+30h] BYREF

  v18 = HIDWORD(a2);
  KeyValueInformation = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"UdpExemptPortRange");
  LODWORD(v3) = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  if ( (_DWORD)v3 == -2147483643 || (_DWORD)v3 == -1073741789 )
  {
    v3 = WfpPoolAllocNonPaged(ResultLength, 'tpxE', &KeyValueInformation);
    v4 = (unsigned int *)KeyValueInformation;
    if ( !v3 )
    {
      LODWORD(v3) = ZwQueryValueKey(
                      KeyHandle,
                      &DestinationString,
                      KeyValuePartialInformation,
                      KeyValueInformation,
                      ResultLength,
                      &ResultLength);
      if ( (int)v3 >= 0 && v4[1] == 7 )
      {
        v3 = v4[2];
        if ( !*(_WORD *)((char *)v4 + v3 + 10) )
        {
          for ( i = (unsigned __int16 *)(v4 + 3); ; ++i )
          {
            LODWORD(v3) = *i;
            if ( !(_WORD)v3 )
            {
              break;
            }
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              v10 = i;
              v11 = v3;
              if ( (_WORD)v3 == 45 )
              {
                v11 = i[1];
                v6 = v7;
                v7 = 0;
                v9 = 1;
              }
              ++i;
              if ( (_WORD)v3 != 45 )
              {
                i = v10;
              }
              if ( (unsigned __int16)(v11 - 48) > 9u )
              {
                break;
              }
              ++i;
              v7 = v11 + 2 * (5 * v7 - 24);
              LOWORD(v3) = *i;
              if ( !*i )
              {
                goto LABEL_18;
              }
            }
            v8 = 1;
LABEL_18:
            v12 = v7;
            if ( v9 )
            {
              v12 = v6;
            }
            if ( !v8 && v12 <= v7 && v12 && v7 && v12 <= 0xFFFF && v7 <= 0xFFFF )
            {
              do
              {
                v13 = (unsigned __int64)v12 >> 5;
                v14 = 1 << (v12++ & 0x1F);
                ExemptUDPPortRangeMap[v13] |= v14;
              }
              while ( v12 <= v7 );
            }
          }
        }
      }
    }
    if ( v4 )
    {
      LODWORD(v3) = WfpPoolFree(&KeyValueInformation);
    }
  }
  return v3;
}
