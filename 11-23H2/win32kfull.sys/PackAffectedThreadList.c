/*
 * XREFs of ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 * Callers:
 *     PackAffectedThreadsFromThreadCleanup
 *     zzzReattachThreads
 * Callees:
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     UnpackAffectedThreadList
 */

void __fastcall PackAffectedThreadList(const struct tagTHREADINFO *a1, const struct tagTHREADINFO *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rbx
  __int64 v6; // rax
  _QWORD *i; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx

  v3 = (_QWORD **)(*((_QWORD *)a1 + 58) + 176LL);
  v5 = 0LL;
  v6 = SGDGetUserSessionState();
  if ( *(_QWORD *)(v6 + 16888) != v6 + 16888 )
  {
    v13 = *(_QWORD *)(SGDGetUserSessionState() + 16896);
    v14 = *(_QWORD *)(v13 + 16);
    if ( !v14 || *(_QWORD *)(v14 + 464) == *((_QWORD *)a1 + 58) )
    {
      v5 = (_QWORD *)((v13 + 24) & -(__int64)((*(_BYTE *)(SGDGetUserSessionState() + 16904) & 0x3F) != 0));
    }
    else
    {
      UnpackAffectedThreadList();
    }
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = i - 94;
    v9 = *(i - 39);
    if ( (v9 == *((_QWORD *)a1 + 55)
       || v9 == gpqForeground
       || v9 == gpqForegroundPrev
       || a2 && v9 == *((_QWORD *)a2 + 55))
      && (v8[62] & 1) == 0
      && !InAffectedThreadList((const struct tagTHREADINFO *)(i - 94)) )
    {
      if ( (*(_DWORD *)(SGDGetUserSessionState() + 16904) & 0x3F) == 0 )
      {
        v5 = (_QWORD *)Win32AllocPoolZInit(1536LL, 1767994197LL);
        if ( !v5 )
        {
          UnpackAffectedThreadList();
          return;
        }
      }
      v5[2] = v8;
      v10 = SGDGetUserSessionState() + 16888;
      v11 = *(_QWORD **)(v10 + 8);
      if ( *v11 != v10 )
      {
        __fastfail(3u);
      }
      *v5 = v10;
      v5[1] = v11;
      *v11 = v5;
      *(_QWORD *)(v10 + 8) = v5;
      v5 += 3;
      v12 = SGDGetUserSessionState();
      ++*(_DWORD *)(v12 + 16904);
    }
  }
}
