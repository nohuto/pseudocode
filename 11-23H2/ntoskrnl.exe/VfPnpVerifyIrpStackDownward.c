/*
 * XREFs of VfPnpVerifyIrpStackDownward
 * Callers:
 *     <none>
 * Callees:
 *     IovUtilIsDeviceObjectMarked
 *     IovUtilIsWdmStack
 *     VfGetPristineDriverInit
 *     ViErrorReport1
 *     ViPnpVerifyMinorWasProcessedProperly
 */

char __fastcall VfPnpVerifyIrpStackDownward(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const void *a7)
{
  __int64 (__fastcall *v10)(__int64, IRP *); // rax
  __int64 v11; // r13
  const void *v12; // rsi
  int v13; // ebp
  __int64 v14; // rcx
  PDRIVER_INITIALIZE PristineDriverInit; // rax
  int v16; // ecx
  __int64 v17; // r8
  int IsDeviceObjectMarked; // eax
  int v19; // r9d
  int v21; // [rsp+30h] [rbp-38h]

  LODWORD(v10) = IovUtilIsWdmStack(a2);
  if ( (_DWORD)v10 )
  {
    v11 = a1[30];
    v12 = (const void *)*a1;
    v13 = *(_DWORD *)(*a1 + 48LL);
    v21 = *(_DWORD *)(a5 + 96);
    if ( *(_DWORD *)(v11 + 56) == 3 )
    {
      ViErrorReport1(529, a7, v12);
    }
    v14 = a2[1];
    v10 = IopInvalidDeviceRequest;
    if ( *(__int64 (__fastcall **)(__int64, IRP *))(v14 + 328) == IopInvalidDeviceRequest )
    {
      *(_DWORD *)(a5 + 4) |= 0x1000000u;
      PristineDriverInit = VfGetPristineDriverInit((struct _DRIVER_OBJECT *)v14);
      ViErrorReport1(543, PristineDriverInit, v12);
      LOBYTE(v10) = a6;
      *(_DWORD *)(a6 + 4) |= 0x80000000;
    }
    if ( a3 )
    {
      if ( v13 < 0 )
      {
        if ( v13 == -1073741637 )
        {
          if ( v21 != -1073741637 && (*(_DWORD *)(a5 + 4) & 0x2000000) == 0 )
          {
            v16 = 534;
            goto LABEL_14;
          }
        }
        else if ( (*(_DWORD *)(a5 + 4) & 0x2000000) == 0 )
        {
          v16 = 533;
LABEL_14:
          LOBYTE(v10) = ViErrorReport1(v16, a7, v12);
          *(_DWORD *)(a5 + 4) |= 0x2000000u;
        }
      }
      if ( *(_QWORD *)(v11 + 48) )
      {
        LODWORD(v10) = IovUtilIsDeviceObjectMarked(*(_QWORD *)(v11 + 48), 2);
        if ( (_DWORD)v10 )
        {
          IsDeviceObjectMarked = IovUtilIsDeviceObjectMarked(v17, 3);
          LOBYTE(v10) = ViPnpVerifyMinorWasProcessedProperly(
                          (__int64)v12,
                          a4,
                          IsDeviceObjectMarked == 0 ? 4 : 0,
                          v19,
                          a7,
                          1);
        }
      }
    }
  }
  return (char)v10;
}
