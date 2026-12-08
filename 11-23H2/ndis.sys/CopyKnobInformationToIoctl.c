/*
 * XREFs of CopyKnobInformationToIoctl
 * Callers:
 *     ?Ioctl@KnobNamespace@@SAJ_NKKKPEAXPEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyKnobInformationToIoctl(__int64 a1, struct NDIS_KNOB_INFORMATION *a2)
{
  ConfigKnobSource Source; // edx
  __int32 v4; // edx
  __int32 v5; // edx
  __int32 v6; // edx
  __int64 result; // rax

  *(_QWORD *)a1 = a2->CurrentValue;
  *(_QWORD *)(a1 + 8) = a2->DefaultValue;
  *(_QWORD *)(a1 + 16) = a2->MinimumValue;
  *(_QWORD *)(a1 + 24) = a2->MaximumValue;
  *(_BYTE *)(a1 + 32) = (a2->Flags & 0x40) != 0;
  *(_DWORD *)(a1 + 44) = a2->LastUpdateStatus;
  Source = a2->Source;
  if ( Source )
  {
    v4 = Source - 1;
    if ( !v4 )
    {
      *(_DWORD *)(a1 + 40) = 4;
      goto LABEL_11;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      *(_DWORD *)(a1 + 40) = 3;
      goto LABEL_11;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 40) = 2;
      goto LABEL_11;
    }
    if ( v6 == 1 )
    {
      *(_DWORD *)(a1 + 40) = 1;
      goto LABEL_11;
    }
  }
  *(_DWORD *)(a1 + 40) = 0;
LABEL_11:
  result = (unsigned int)a2->Flags;
  if ( (result & 2) != 0 )
  {
    *(_DWORD *)(a1 + 36) = 0;
  }
  else
  {
    result = (unsigned int)((result & 4) != 0) + 1;
    *(_DWORD *)(a1 + 36) = result;
  }
  return result;
}
