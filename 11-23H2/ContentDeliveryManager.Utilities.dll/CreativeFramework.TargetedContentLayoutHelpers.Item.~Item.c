/*
 * XREFs of ??1Item@TargetedContentLayoutHelpers@CreativeFramework@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@EEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CreativeFramework::TargetedContentLayoutHelpers::Item::~Item(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
