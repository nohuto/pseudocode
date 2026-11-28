/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800D69C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1803576FC (McTemplateU0zq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CTaskCondition::Eval(
        CTaskCondition *this,
        enum tagCACHEDTASKCONDITION *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // ebx
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdx

  v4 = 0;
  if ( !a4 )
  {
    v8 = -2147024809;
    goto LABEL_16;
  }
  v8 = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
  if ( !*((_QWORD *)this + 3) )
    goto LABEL_16;
  if ( !a2 )
    goto LABEL_6;
  if ( *((_DWORD *)this + 10) >= a3 )
  {
LABEL_16:
    *a4 = v4;
    return v8;
  }
  v9 = *((unsigned int *)a2 + *((int *)this + 10));
  if ( (_DWORD)v9 )
  {
    *a4 = v9 == 1;
    goto LABEL_10;
  }
LABEL_6:
  v8 = (*((__int64 (__fastcall **)(_QWORD, unsigned int *))this + 3))(*((_QWORD *)this + 4), a4);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_16;
  if ( a2 )
  {
    v10 = *((int *)this + 10);
    v9 = 3 * v10;
    if ( !*((_DWORD *)&off_1806315A0 + 6 * v10 + 2) )
    {
      v9 = -*a4;
      *((_DWORD *)a2 + v10) = 2 - (*a4 != 0);
    }
  }
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(
      v9,
      &Shell32_ControlPanel_TaskStateCondition,
      (&off_1806315A0)[3 * *((int *)this + 10)],
      *a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
    goto LABEL_16;
  }
  return v8;
}
