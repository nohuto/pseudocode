/*
 * XREFs of ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180025C10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall CCommandStateBase::Initialize(IUnknown **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned __int64 v7; // rsi
  wchar_t *v8; // rax

  IUnknown_Set(this + 2, a3);
  v5 = -1LL;
  v6 = 0;
  do
    ++v5;
  while ( a2[v5] );
  v7 = v5 + 1;
  this[3] = 0LL;
  if ( v5 + 1 >= v5 && is_mul_ok(v7, 2uLL) )
  {
    v8 = (wchar_t *)CoTaskMemAlloc(2 * v7);
    this[3] = (IUnknown *)v8;
    if ( v8 )
      StringCchCopyNExW(v8, v5 + 1, a2, v5, 0LL, 0LL, 0x300u);
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
