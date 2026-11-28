/*
 * XREFs of sub_180076C38 @ 0x180076C38
 * Callers:
 *     sub_180076BFC @ 0x180076BFC (sub_180076BFC.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

char __fastcall sub_180076C38(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // r8
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  void *v7; // r8
  void *v8; // r8
  void *v9; // r8
  void *v10; // r8
  void *v11; // r8
  void *v12; // r8
  HKEY v13; // rcx
  HKEY v14; // rcx
  char result; // al

  v2 = (void *)a1[1];
  if ( v2 )
    result = AppXFreeMemory_0(v2);
  v3 = (void *)a1[7];
  if ( v3 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  v4 = (void *)a1[9];
  if ( v4 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  v5 = (void *)a1[11];
  if ( v5 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  v6 = (void *)a1[13];
  if ( v6 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  v7 = (void *)a1[15];
  if ( v7 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  v8 = (void *)a1[17];
  if ( v8 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  v9 = (void *)a1[19];
  if ( v9 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  v10 = (void *)a1[2];
  if ( v10 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v11 = (void *)a1[3];
  if ( v11 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v12 = (void *)a1[5];
  if ( v12 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  v13 = (HKEY)a1[21];
  if ( v13 )
    result = RegCloseKey(v13);
  v14 = (HKEY)a1[22];
  if ( v14 )
    return RegCloseKey(v14);
  return result;
}
