/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x1C008B680
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // ebx
  int v2; // r9d
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v1 = a1;
  v2 = *(_DWORD *)(a1 + 860);
  if ( v2 )
    FlpNdisRequestUnderReference(a1, 0, 1, v2, 0LL, 0, 0LL);
  return FlpNdisRequestUnderReference(v1, 0, 1, 65806, (__int64)&v4, 4, 0LL);
}
