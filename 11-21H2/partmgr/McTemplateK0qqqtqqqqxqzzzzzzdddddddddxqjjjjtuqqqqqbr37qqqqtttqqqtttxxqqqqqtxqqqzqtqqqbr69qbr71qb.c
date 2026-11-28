/*
 * XREFs of McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer @ 0x1C0008068
 * Callers:
 *     PmSendTelemetry @ 0x1C00206B0 (PmSendTelemetry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00089C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v26; // r8

  v19 = -1LL;
  if ( a14 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)(a14 + 2 * v20) );
  }
  if ( a15 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)(a15 + 2 * v21) );
  }
  if ( a16 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)(a16 + 2 * v22) );
  }
  if ( a17 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( *(_WORD *)(a17 + 2 * v26) );
  }
  if ( a18 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( *(_WORD *)(a18 + 2 * v23) );
  }
  if ( a19 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( *(_WORD *)(a19 + 2 * v24) );
  }
  if ( STACK[0x798] )
  {
    do
      ++v19;
    while ( *(_WORD *)(STACK[0x798] + 2 * v19) );
  }
  return McGenEventWrite_EtwWriteTransfer(v19);
}
