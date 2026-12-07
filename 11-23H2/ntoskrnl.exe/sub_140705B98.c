/*
 * XREFs of sub_140705B98
 * Callers:
 *     sub_140705FB0
 *     WbInitializeEncryptionSegment
 * Callees:
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     WbHashData
 */

__int64 __fastcall sub_140705B98(UCHAR *Source1, unsigned int a2)
{
  void *v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  void *Source2; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0;
  Source2 = 0LL;
  if ( !Source1 || a2 <= 0x20 )
  {
    goto LABEL_10;
  }
  v4 = WbHashData(Source1 + 32, a2 - 32, (PUCHAR *)&Source2, &v7);
  v2 = Source2;
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_7;
  }
  if ( v7 == 32 )
  {
    if ( RtlCompareMemory(Source1, Source2, 0x20uLL) != 32 )
    {
      v5 = -1073740760;
    }
  }
  else
  {
LABEL_10:
    v5 = -1073741811;
  }
LABEL_7:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  return v5;
}
