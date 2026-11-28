/*
 * XREFs of ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802A6CA0
 * Callers:
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x1802B23D0 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleUICommandWithBackgroundColor::~CSimpleUICommandWithBackgroundColor(
        CSimpleUICommandWithBackgroundColor *this)
{
  *(_QWORD *)this = &CSimpleUICommandWithBackgroundColor::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommandWithBackgroundColor::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 8) = &CSimpleUICommandWithBackgroundColor::`vftable';
  CSimpleUICommand::~CSimpleUICommand(this);
}
