/*
 * XREFs of ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x18038309C
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18016AF30 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_UpdateProgressStateAndCount(
        COperationStatusService *this,
        enum TBPFLAG a2,
        enum TBPFLAG *const a3,
        unsigned int *const a4,
        unsigned int *const a5)
{
  int v5; // r10d
  bool v6; // zf

  v5 = *a3;
  if ( a2 != *a3 )
  {
    switch ( a2 )
    {
      case TBPF_INDETERMINATE:
        if ( ((v5 - 2) & 0xFFFFFFF9) != 0 || v5 == 6 )
          *a3 = TBPF_INDETERMINATE;
        goto LABEL_17;
      case TBPF_NORMAL:
        v6 = v5 == 4;
LABEL_8:
        if ( v6 )
          goto LABEL_10;
        goto LABEL_9;
      case TBPF_ERROR:
LABEL_9:
        *a3 = a2;
        *a4 = 0;
        goto LABEL_10;
      case TBPF_PAUSED:
        v6 = ((v5 - 2) & 0xFFFFFFFD) == 0;
        goto LABEL_8;
    }
  }
  if ( a2 == TBPF_INDETERMINATE )
  {
LABEL_17:
    ++*a5;
    return;
  }
LABEL_10:
  if ( *a3 == a2 )
    ++*a4;
}
