/*
 * XREFs of IopPerfLogCallEvent
 * Callers:
 *     IopPerfCallDriver
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall IopPerfLogCallEvent(__int64 a1, IRP *a2, int a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  ULONG Flags; // eax
  _QWORD *p_Type; // rcx
  __int64 result; // rax
  _DWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  _QWORD *v9; // [rsp+40h] [rbp-30h]
  IRP *v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+50h] [rbp-20h]
  _DWORD *v12; // [rsp+58h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp-10h]
  int v14; // [rsp+64h] [rbp-Ch]

  v9 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7[0] = CurrentStackLocation[-1].MajorFunction;
  v7[1] = CurrentStackLocation[-1].MinorFunction;
  Flags = a2->Flags;
  v8 = *(_QWORD *)(a1 + 8LL * CurrentStackLocation[-1].MajorFunction + 112);
  v10 = a2;
  v11 = a3;
  if ( (Flags & 8) != 0 )
  {
    p_Type = &a2->AssociatedIrp.MasterIrp->Type;
    if ( p_Type )
    {
      p_Type = (_QWORD *)p_Type[24];
    }
  }
  else
  {
    p_Type = &a2->Tail.Overlay.OriginalFileObject->Type;
  }
  v9 = p_Type;
  if ( p_Type )
  {
    if ( p_Type[3] )
    {
      p_Type = (_QWORD *)p_Type[3];
    }
    v9 = p_Type;
  }
  v14 = 0;
  v12 = v7;
  v13 = 36;
  EtwTraceKernelEvent((__int64)&v12, 1u, 0x20000010u, 290, 4200450);
  return result;
}
