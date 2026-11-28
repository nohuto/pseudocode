/*
 * XREFs of ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x1802C62F4
 * Callers:
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x1802C5F44 (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802CBB64 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SpatialDataReadWriteUtils::ReverseEndianNess<int>(char *a1, __int64 a2)
{
  __int64 v2; // r8
  char *v3; // rdx
  char v4; // al
  unsigned int v6; // [rsp+10h] [rbp+10h] BYREF
  int v7; // [rsp+14h] [rbp+14h]

  v7 = HIDWORD(a2);
  v2 = 4LL;
  v6 = 0;
  v3 = (char *)&v6 + 3;
  do
  {
    v4 = *a1++;
    *v3-- = v4;
    --v2;
  }
  while ( v2 );
  return v6;
}
