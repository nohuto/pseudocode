/*
 * XREFs of ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ
 * Callers:
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z
 * Callees:
 *     ??1CSimpleUICommand@@MEAA@XZ
 */

void __fastcall CSimpleUICommandWithBackgroundColor::~CSimpleUICommandWithBackgroundColor(
        CSimpleUICommandWithBackgroundColor *this)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
}
