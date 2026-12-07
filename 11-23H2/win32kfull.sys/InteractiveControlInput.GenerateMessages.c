/*
 * XREFs of ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     ?GenerateCtrlInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 */

__int64 __fastcall InteractiveControlInput::GenerateMessages(__int64 a1, struct tagWND *a2, int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // xmm1_8
  int v12; // eax
  __int64 *v13; // rcx
  __int64 v14; // r9
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h]
  int v19; // [rsp+48h] [rbp-20h]

  v4 = 0;
  v9 = 0LL;
  if ( a2 )
  {
    v9 = *(_QWORD *)a2;
  }
  v10 = *(_OWORD *)(a1 + 52);
  *(_QWORD *)(a1 + 16) = v9;
  v11 = *(_QWORD *)(a1 + 68);
  v12 = *(_DWORD *)(a1 + 76);
  *(_DWORD *)(a1 + 48) = a3;
  v13 = *(__int64 **)(a1 + 40);
  v17 = v10;
  v18 = v11;
  v19 = v12;
  HandleIntObjUsageTelemetry(*v13, (__int64)a2, (__int64)&v17, a4, a3);
  if ( !a3 || (unsigned int)(a3 - 1) > 1 )
  {
    return (unsigned int)InteractiveControlInput::GenerateCtrlInputMessages((InteractiveControlInput *)a1, a2, a4);
  }
  if ( (a4 & 0x80u) != 0 )
  {
    return (unsigned int)InteractiveControlDefaultScroller::GenerateMessages(
                           (LARGE_INTEGER *)(*(_QWORD *)(a1 + 40) + 264LL),
                           a1 + 52,
                           *(unsigned int *)(a1 + 48),
                           v14);
  }
  return v4;
}
