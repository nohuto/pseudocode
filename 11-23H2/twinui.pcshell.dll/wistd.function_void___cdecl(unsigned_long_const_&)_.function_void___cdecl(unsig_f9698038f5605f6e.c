/*
 * XREFs of wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_56f82e2d72bc142b92699b1566ad23a5__void_
 * Callers:
 *     ?RegisterForPackageUpdatesWNF@CScreenClippingExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_56f82e2d72bc142b92699b1566ad23a5__void_(
        _QWORD *a1,
        _EVENT_DATA_DESCRIPTOR *a2)
{
  _QWORD *v2; // r8
  _EVENT_DATA_DESCRIPTOR *v3; // r9
  __int64 *p_Size; // rcx

  v2 = a1 + 1;
  a1[14] = 0LL;
  a1[1] = &off_1807C34B0;
  v3 = (_EVENT_DATA_DESCRIPTOR *)(a1 + 3);
  p_Size = (__int64 *)&a2->Size;
  v2[1] = a2->Ptr;
  v3->Ptr = 0LL;
  if ( v3 != (_EVENT_DATA_DESCRIPTOR *)&a2->Size )
  {
    v3->Ptr = *p_Size;
    *p_Size = 0LL;
  }
  a1[14] = v2;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(p_Size);
  return a1;
}
