/*
 * XREFs of StorEtwMiniportEventProxy
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidNtStatusToStorStatus
 *     RaidpPortGetAdapter
 *     StorEtwMiniportEvent
 */

__int64 __fastcall StorEtwMiniportEventProxy(__int64 a1, int a2, __int64 a3)
{
  _DWORD *Adapter; // rax
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // rbx
  int v10; // r8d
  int v11; // r9d
  _WORD *v12; // rbp
  __int64 v13; // r14
  int v14; // r15d
  int v15; // r12d
  __int64 *v16; // rdi
  __int64 v17; // r13
  unsigned int v18; // ecx
  __int64 v19; // r10
  __int64 v20; // rax
  int v21; // eax
  _QWORD v23[8]; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD v24[8]; // [rsp+A0h] [rbp-88h] BYREF

  memset_0(v23, 0, sizeof(v23));
  Adapter = RaidpPortGetAdapter(a1);
  v7 = 0LL;
  v8 = (__int64)Adapter;
  if ( !Adapter )
  {
    return 3238002694LL;
  }
  v9 = *(_QWORD *)a3;
  v10 = *(_DWORD *)(a3 + 8);
  v11 = *(_DWORD *)(a3 + 16);
  v12 = *(_WORD **)(a3 + 24);
  v13 = *(_QWORD *)(a3 + 32);
  v14 = *(_DWORD *)(a3 + 40);
  v15 = *(_DWORD *)(a3 + 48);
  v16 = (__int64 *)(a3 + 64);
  v17 = *(v16 - 1);
  switch ( a2 )
  {
    case 'U':
      goto LABEL_3;
    case 'V':
      goto LABEL_11;
    case ':':
LABEL_3:
      v18 = 2;
      break;
    case ';':
LABEL_11:
      v18 = 4;
      break;
    default:
      v18 = 8;
      break;
  }
  v19 = v18;
  do
  {
    v20 = *v16;
    v16 += 2;
    v23[v7++] = v20;
    v23[v7 + 7] = *(v16 - 1);
    --v19;
  }
  while ( v19 );
  v21 = StorEtwMiniportEvent(v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, (__int64)v23, v24);
  return RaidNtStatusToStorStatus(v21);
}
