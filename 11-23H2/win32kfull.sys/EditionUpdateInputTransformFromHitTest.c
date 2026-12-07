/*
 * XREFs of EditionUpdateInputTransformFromHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCompositionInput@InputTransform@@YAHPEAUtagWND@@PEAX@Z
 *     ?SetCompositionInputWindowUIOwner@@YAHPEAUtagWND@@0@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqi
 */

__int64 __fastcall EditionUpdateInputTransformFromHitTest(
        __int64 a1,
        struct tagWND *a2,
        struct tagWND *a3,
        unsigned __int64 *a4,
        struct tagWND *a5,
        struct tagINPUT_TRANSFORM *a6)
{
  InputTransform *v6; // rdi
  __int64 v7; // rbx
  int v8; // esi
  unsigned int v10; // r15d
  char v12; // si
  void *v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-58h]
  int v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+38h] [rbp-40h]

  v6 = *(InputTransform **)(a1 + 80);
  v7 = 0LL;
  v8 = (int)a4;
  v10 = 0;
  if ( (!a2 || (unsigned int)SetCompositionInputWindowUIOwner(v6, a2)) && !v8 )
  {
    v12 = 1;
    v10 = 1;
    if ( (unsigned int)InputTransform::StoreTransform(v6, a5, a6, a4) )
    {
      if ( !(unsigned int)InputTransform::SetCompositionInput(v6, a3, v13) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v12 = 0;
        }
        if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            0x14u,
            0x24u,
            (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
            v6,
            a3);
        }
      }
    }
    else
    {
      v10 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v12 = 0;
      }
      if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qqi(
          WPP_GLOBAL_Control->Logger,
          v12,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          v14,
          v15,
          v16,
          v17,
          v18);
      }
    }
  }
  if ( v6 )
  {
    v7 = *(_QWORD *)v6;
  }
  return EtwTraceDITResolveDCompInputHandleToHwnd((__int64)a3, v7, *(_QWORD *)&a6->_11, v10);
}
