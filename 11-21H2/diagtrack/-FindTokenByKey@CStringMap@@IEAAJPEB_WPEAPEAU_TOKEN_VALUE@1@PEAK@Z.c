/*
 * XREFs of ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18010B3E0
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18010C72C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ?GetAt@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180125AA8 (-GetAt@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJKPEAPEAU_TOKEN_VALUE@CStringMap@@@Z.c)
 */

__int64 __fastcall CStringMap::FindTokenByKey(
        CStringMap *this,
        const wchar_t *a2,
        struct _TOKEN_VALUE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  unsigned int i; // ebx
  struct _TOKEN_VALUE *v10; // r14
  struct _TOKEN_VALUE *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  if ( !a2 )
    return 2147942487LL;
  v8 = *((_DWORD *)this + 4);
  for ( i = 0; i < v8; ++i )
  {
    result = CList<CStringMap::_TOKEN_VALUE>::GetAt(this, i, &v11, a4);
    if ( (int)result < 0 )
      return result;
    v10 = v11;
    if ( !(unsigned int)_o__wcsicmp(v11->pwszToken, a2) )
    {
      if ( a3 )
        *a3 = v10;
      return 0LL;
    }
  }
  if ( i != v8 )
    return 0LL;
  return 2147943568LL;
}
