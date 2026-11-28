/*
 * XREFs of ??1CBaseCommandHandler@@MEAA@XZ @ 0x1806BA8E0
 * Callers:
 *     ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x1806BA920 (--_ECBaseCommandHandler@@MEAAPEAXI@Z.c)
 *     ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x1806BA960 (--_ECLambdaCommandHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FDBEC (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CBaseCommandHandler::~CBaseCommandHandler(CBaseCommandHandler *this)
{
  *(_QWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
