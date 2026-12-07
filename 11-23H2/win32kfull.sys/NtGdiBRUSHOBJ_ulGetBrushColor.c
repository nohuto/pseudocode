/*
 * XREFs of NtGdiBRUSHOBJ_ulGetBrushColor
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_BRUSHOBJ@@@UMPDOBJ@@QEAAPEAU_BRUSHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     BRUSHOBJ_ulGetBrushColor
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiBRUSHOBJ_ulGetBrushColor(ULONG64 a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  ULONG BrushColor; // edi
  BRUSHOBJ *v5; // rdx
  ULONG64 v6; // rax
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v8; // [rsp+58h] [rbp-20h]

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, ThreadWin32Thread);
  if ( v8 )
  {
    BrushColor = 0;
    v5 = (BRUSHOBJ *)UMPDOBJ::GetDDIOBJ<_BRUSHOBJ>(v8, a1);
    if ( v5 )
    {
      v6 = a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v6 = MmUserProbeAddress;
      }
      if ( (*(_QWORD *)(v6 + 16) & 8) != 0 && (v5[5].iSolidColor & 0x10) != 0 )
      {
        v5->flColorType |= 8u;
      }
      BrushColor = BRUSHOBJ_ulGetBrushColor(v5);
      *(_DWORD *)(a1 + 16) &= ~8u;
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return BrushColor;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
    return 0LL;
  }
}
