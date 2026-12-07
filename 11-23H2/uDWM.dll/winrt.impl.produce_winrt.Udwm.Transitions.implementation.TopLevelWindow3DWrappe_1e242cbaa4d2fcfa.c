/*
 * XREFs of ?AdjustSnapUIArrangementStartRect@?$produce@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITopLevelWindow3DWrapper@345@@impl@winrt@@UEAAHURect@Foundation@Windows@3@PEAU4563@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustSnapUIArrangementStartRect@CTopLevelWindow3D@@QEAA?AUMilPointAndSizeF@@AEBU2@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper,winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::AdjustSnapUIArrangementStartRect(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        int *a4)
{
  __int64 v5; // rax
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1 + 24;
  if ( !a1 )
  {
    v5 = 32LL;
  }
  v7 = *a2;
  try
  {
    CTopLevelWindow3D::AdjustSnapUIArrangementStartRect(*(_QWORD *)v5, (__int64)&v8, &v7, a4);
    v7 = v8;
    *a3 = v8;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
