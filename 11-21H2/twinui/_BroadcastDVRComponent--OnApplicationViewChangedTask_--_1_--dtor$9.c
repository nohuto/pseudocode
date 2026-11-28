/*
 * XREFs of _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$9 @ 0x1800DCE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18014A780 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 168) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 168) &= ~1u;
    return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a2 + 272);
  }
  return result;
}
