/*
 * XREFs of ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18029B3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x18029B318 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSimpleUICommand *__fastcall CSimpleUICommand::`vector deleting destructor'(CSimpleUICommand *this, char a2)
{
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
