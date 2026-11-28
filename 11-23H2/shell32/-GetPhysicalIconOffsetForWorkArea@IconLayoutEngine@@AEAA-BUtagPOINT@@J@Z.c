/*
 * XREFs of ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x1800D9928
 * Callers:
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1800D97CC (-GridToPhysicalPosition@IconLayoutEngine@@AEAA-BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z.c)
 * Callees:
 *     <none>
 */

struct tagPOINT __fastcall IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(IconLayoutEngine *this, int *a2, int a3)
{
  int v3; // r9d
  int v4; // r8d

  v3 = *((_DWORD *)this + 43) * a3;
  v4 = *((_DWORD *)this + 38) * a3;
  a2[1] = 0;
  *a2 = (v4 / 96 - v3 / 96) / 2;
  return (struct tagPOINT)a2;
}
