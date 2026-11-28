/*
 * XREFs of ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x18006AF60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1803DE34C (McTemplateU0zq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CTaskCondition::Eval(
        CTaskCondition *this,
        enum tagCACHEDTASKCONDITION *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // ebx
  __int64 v8; // rcx
  unsigned int v9; // esi
  int *v10; // rdx
  int v12; // r8d
  __int64 v13; // r9

  v4 = 0;
  if ( !a4 )
  {
    v9 = -2147024809;
    goto LABEL_12;
  }
  v8 = *((_QWORD *)this + 3) == 0LL ? 0x8000FFFF : 0;
  v9 = v8;
  if ( !*((_QWORD *)this + 3) )
    goto LABEL_12;
  v10 = (int *)((char *)this + 40);
  if ( !a2 )
    goto LABEL_4;
  if ( *v10 >= a3 )
  {
LABEL_12:
    *a4 = 0;
    return v9;
  }
  v12 = *((_DWORD *)a2 + *v10);
  if ( v12 )
  {
    *a4 = v12 == 1;
    goto LABEL_6;
  }
LABEL_4:
  v9 = (*((__int64 (__fastcall **)(_QWORD, unsigned int *))this + 3))(*((_QWORD *)this + 4), a4);
  if ( (v9 & 0x80000000) != 0 )
  {
LABEL_10:
    *a4 = v4;
    return v9;
  }
  v10 = (int *)((char *)this + 40);
  if ( a2 )
  {
    v13 = *((int *)this + 10);
    v8 = 3 * v13;
    if ( !*((_DWORD *)&off_1806E3E50 + 6 * v13 + 2) )
    {
      v8 = 2 - (unsigned int)(*a4 != 0);
      *((_DWORD *)a2 + v13) = v8;
    }
  }
LABEL_6:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer(v8, &Shell32_ControlPanel_TaskStateCondition, (&off_1806E3E50)[3 * *v10], *a4);
  if ( *((_DWORD *)this + 3) )
  {
    LOBYTE(v4) = *a4 == 0;
    goto LABEL_10;
  }
  return v9;
}
