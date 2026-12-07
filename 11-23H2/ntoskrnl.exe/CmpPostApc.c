/*
 * XREFs of CmpPostApc
 * Callers:
 *     <none>
 * Callees:
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     DbgPrint
 *     Feature_2179700024__private_IsEnabledDeviceUsage
 *     KeSetEvent
 *     ObfDereferenceObject
 */

__int64 __fastcall CmpPostApc(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rdx
  _KPROCESS *Process; // rcx
  __int16 v9; // ax
  char v10; // cl
  char v11; // al
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  _KEVENT *v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 result; // rax

  v6 = *(_QWORD **)a5;
  v7 = *(_QWORD **)(*(_QWORD *)a5 + 64LL);
  if ( (_QWORD *)v7[13] == v7 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v7);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !Process[1].Affinity.StaticBitmap[30]
    || ((v9 = WORD2(Process[2].Affinity.StaticBitmap[20]), v9 == 332) || v9 == 452
      ? (v11 = 1, v10 = 1)
      : (v10 = 0, v11 = 1),
        !v10) )
  {
    v11 = 0;
  }
  **(_DWORD **)(v6[8] + 104LL) = *a4;
  v12 = *(_QWORD *)(v6[8] + 104LL);
  if ( v11 )
  {
    *(_DWORD *)(v12 + 4) = 0;
  }
  else
  {
    *(_QWORD *)(v12 + 8) = 0LL;
  }
  v13 = (_QWORD *)v6[8];
  if ( (_QWORD *)v13[13] == v13 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v13);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  *(_QWORD *)a4 = *(_QWORD *)(v6[8] + 104LL);
  v14 = (_QWORD *)v6[8];
  if ( (_QWORD *)v14[13] == v14 + 13 )
  {
    DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v14);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  v15 = *(_KEVENT **)(v6[8] + 8LL);
  if ( v15 )
  {
    KeSetEvent(v15, 0, 0);
    ObfDereferenceObject(*(PVOID *)(v6[8] + 8LL));
  }
  v16 = v6[2];
  v17 = (_QWORD *)v6[3];
  if ( *(_QWORD **)(v16 + 8) != v6 + 2 || (_QWORD *)*v17 != v6 + 2 )
  {
    __fastfail(3u);
  }
  *v17 = v16;
  *(_QWORD *)(v16 + 8) = v17;
  CmpFreeSubordinatePost((__int64)v6);
  CmpFreePostBlock(v6);
  result = Feature_2179700024__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    *(_QWORD *)a5 = 0LL;
  }
  return result;
}
