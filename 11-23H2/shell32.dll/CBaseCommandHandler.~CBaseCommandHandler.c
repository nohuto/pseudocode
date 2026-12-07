/*
 * XREFs of ??1CBaseCommandHandler@@MEAA@XZ
 * Callers:
 *     ??_ECBaseCommandHandler@@MEAAPEAXI@Z
 *     ??_ECLambdaCommandHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBaseCommandHandler::~CBaseCommandHandler(CBaseCommandHandler *this)
{
  *(_QWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
