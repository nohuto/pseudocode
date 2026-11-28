/*
 * XREFs of FindNextFileNameW @ 0x1800AD440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1800AD548 @ 0x1800AD548 (sub_1800AD548.c)
 *     sub_1800AD600 @ 0x1800AD600 (sub_1800AD600.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  BOOL v6; // edi
  PVOID v7; // r14
  unsigned int *v8; // r15
  int v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  int v13; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v7 = 0LL;
  P = 0LL;
  v8 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v8 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    v9 = -1073741807;
    sub_18002BF60(-1073741807);
    v13 = -1073741807;
  }
  else
  {
    v10 = sub_1800AD600(*(_QWORD *)hFindStream, *((_QWORD *)v8 + 1), &P);
    v9 = v10;
    v13 = v10;
    if ( v10 >= 0 )
    {
      v7 = P;
      v11 = sub_1800AD548(P, v8, StringLength, LinkName);
      v9 = v11;
      v13 = v11;
      if ( v11 >= 0 )
      {
        if ( *v8 )
          *((_QWORD *)hFindStream + 2) += *v8;
        else
          *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
      }
      else
      {
        sub_18002BF60(v11);
      }
    }
    else
    {
      sub_18002BF60(v10);
      v7 = P;
    }
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v13;
  }
  LOBYTE(v6) = v9 >= 0;
  return v6;
}
