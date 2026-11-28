/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x1800ACCCC
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800AD234 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x180084DF8 (memcpy_s.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  rsize_t v8; // rdx
  char *v9; // r8
  rsize_t v10; // r9
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  bool result; // al
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v9 = (char *)&v14;
    v10 = 2LL;
    v14 = *((_WORD *)this + 2);
    v8 = 2LL;
LABEL_5:
    memcpy_s(v4, v8, v9, v10);
    v4 = v7;
    goto LABEL_6;
  }
  if ( *((_BYTE *)this + 2) == 2 )
  {
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v8 = 4LL;
    v9 = (char *)this + 4;
    v10 = 4LL;
    goto LABEL_5;
  }
LABEL_6:
  if ( *(_WORD *)this )
  {
    v11 = (unsigned __int16 *)((char *)this + 8);
  }
  else
  {
    if ( v4 + 2 > a3 )
      return 0;
    v11 = (unsigned __int16 *)((char *)this + 8);
    memcpy_s(v4, a3 - v4, (char *)this + 8, 2uLL);
    v4 += 2;
  }
  v12 = *v11;
  if ( &v4[v12] <= a3 )
  {
    memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
    result = 1;
    *a2 = &v4[*v11];
    return result;
  }
  return 0;
}
