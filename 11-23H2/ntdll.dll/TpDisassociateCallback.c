/*
 * XREFs of TpDisassociateCallback
 * Callers:
 *     <none>
 * Callees:
 *     TppBarrierAdjust
 *     TppRaiseInvalidParameter
 */

void TpDisassociateCallback(PTP_CALLBACK_INSTANCE Instance)
{
  _RTL_SRWLOCK *v1; // rbx
  char v2; // al
  unsigned int v3; // eax
  _RTL_SRWLOCK *Value; // rdx

  if ( !Instance
    || (v1 = (_RTL_SRWLOCK *)*((_QWORD *)Instance + 23)) == 0LL
    || *((_QWORD *)Instance + 22)
    || (v2 = *((_BYTE *)Instance + 76), (v2 & 2) != 0) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *((_BYTE *)Instance + 76) = v2 | 2;
    v3 = *((_DWORD *)Instance + 36) & 0xFFFFFFBF;
    *((_DWORD *)Instance + 36) = v3;
    Value = (_RTL_SRWLOCK *)v1[2].Value;
    *((_QWORD *)Instance + 22) = Value;
    if ( Value )
    {
      *((_DWORD *)Instance + 36) = v3 | 0x20;
      TppBarrierAdjust(Value + 4, 1, 0);
    }
    TppBarrierAdjust(v1 + 7, -1, 0);
  }
}
