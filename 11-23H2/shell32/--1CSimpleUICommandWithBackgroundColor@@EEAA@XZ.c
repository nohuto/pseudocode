/*
 * XREFs of ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802FC1F0
 * Callers:
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x180309430 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleUICommandWithBackgroundColor::~CSimpleUICommandWithBackgroundColor(
        CSimpleUICommandWithBackgroundColor *this)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
}
