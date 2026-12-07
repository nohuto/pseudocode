/*
 * XREFs of EtwTraceGdiTransformHandle
 * Callers:
 *     ?_IncrementOrDecrementUniqueness@GdiHandleManager@@AEAAXPEAVOBJECT@@_N@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     HmgModifyHandleType
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceGdiTransformHandle(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000000LL) != 0 )
  {
    v11 = *(_DWORD *)SGDGetUserSessionState(a1);
    v10 = a3;
    McTemplateK0ppqqq_EtwWriteTransfer(v8, v7, v9, a1, a2, v10, v11, a4);
  }
}
