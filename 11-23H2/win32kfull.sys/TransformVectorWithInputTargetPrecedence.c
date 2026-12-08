/*
 * XREFs of TransformVectorWithInputTargetPrecedence
 * Callers:
 *     EditionGetLogicalPointForMouseCaptureButtonEvent
 *     EditionMouseCaptureHitTest
 *     EditionPhysicalToLogicalDPIPointWithInputDestHint
 * Callees:
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     GetMonitorTransform
 *     memset_0
 *     TransformVector
 */

__int64 __fastcall TransformVectorWithInputTargetPrecedence(const struct tagWND *a1, struct tagPOINT *a2, int *a3)
{
  float *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rdi
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE v23[64]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v23, 0, sizeof(v23));
  v6 = 0LL;
  v7 = 0;
  v11 = SGDGetUserSessionState(v9, v8, v10);
  result = GetTopLevelWindow(*(_QWORD *)(v11 + 15912));
  v13 = result;
  if ( result )
  {
    v14 = *((_QWORD *)a1 + 2);
    if ( result == GetTopLevelWindow((__int64)a1) )
    {
      v18 = *(_QWORD *)(v14 + 680);
      if ( v18 && *(_QWORD *)(v18 + 16) == v13 )
      {
        if ( (unsigned int)GetMonitorTransform(*(_QWORD *)(v18 + 208), a1, (__int64)v23) )
        {
          v6 = (float *)v23;
        }
        goto LABEL_11;
      }
    }
    else
    {
      v19 = *(_QWORD *)(v14 + 440);
      if ( !v19 )
      {
        return v7;
      }
      v21 = *(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v16, v15, v17) + 15912) + 16LL);
      if ( v19 != *(_QWORD *)(v21 + 440)
        || *(_QWORD *)(v19 + 112) != *(_QWORD *)(SGDGetUserSessionState(v21, v20, v22) + 15912) )
      {
        return v7;
      }
    }
    v6 = *(float **)(v13 + 216);
LABEL_11:
    v7 = 1;
    if ( v6 )
    {
      TransformVector(v6, a2, &a2->y, a3, 1);
    }
    return v7;
  }
  return result;
}
