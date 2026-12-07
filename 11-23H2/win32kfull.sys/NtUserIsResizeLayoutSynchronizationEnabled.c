/*
 * XREFs of NtUserIsResizeLayoutSynchronizationEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsResizeLayoutSynchronizationEnabled(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rdi
  struct tagTHREADINFO *v10; // rax
  unsigned __int8 v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-18h]

  v16 = 0LL;
  v17 = 0LL;
  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v4 = (*(_WORD *)(v5 + 42) & 0x2FFFu) - 669;
    if ( (v4 & 0xFFFFFFFD) != 0 )
    {
      v10 = PtiCurrentShared();
      *(_QWORD *)&v16 = *((_QWORD *)v10 + 53);
      *((_QWORD *)v10 + 53) = &v16;
      *((_QWORD *)&v16 + 1) = v9;
      HMLockObject(v9);
      v11 = *(_BYTE *)(*(_QWORD *)(v9 + 40) + 25LL);
      ThreadUnlock1(v13, v12, v14);
      v8 = v11 & 0x80;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
