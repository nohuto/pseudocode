/*
 * XREFs of ??1CStoryboard@@UEAA@XZ
 * Callers:
 *     ??1CAppArrangementImmediate@@UEAA@XZ
 *     ??1CVirtualDesktopSwitch@@UEAA@XZ
 *     ??_GCAppArrangementDelayed@@UEAAPEAXI@Z
 *     ??_GCAppSwitch@@UEAAPEAXI@Z
 *     ??_GCCrossFade@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UICompositionEffectFactory@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall CStoryboard::~CStoryboard(CStoryboard *this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 12);
  wil::com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>((__int64 *)this + 10);
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
