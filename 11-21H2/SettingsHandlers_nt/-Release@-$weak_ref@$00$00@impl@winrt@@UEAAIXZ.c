/*
 * XREFs of ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ @ 0x18012E060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::Release(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx

  v3 = _InterlockedDecrement(a1 + 7);
  if ( !v3 && a1 )
  {
    v4 = (unsigned int)_InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock);
    if ( (int)v4 < 0 )
    {
      _o_terminate(a1, v4, a3);
      __debugbreak();
      JUMPOUT(0x18012E0ABLL);
    }
    operator delete((void *)a1);
  }
  return v3;
}
