/*
 * XREFs of sub_1C0042C74 @ 0x1C0042C74
 * Callers:
 *     sub_1C003C230 @ 0x1C003C230 (sub_1C003C230.c)
 * Callees:
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0042C10 @ 0x1C0042C10 (sub_1C0042C10.c)
 */

__int64 sub_1C0042C74()
{
  _QWORD *v0; // rdi
  unsigned int i; // esi
  _DWORD *Pool2; // rax
  NTSTATUS v3; // eax
  unsigned int v4; // ebx

  v0 = qword_1C00495C0;
  sub_1C001FA40((char *)qword_1C00495C0, 0, 0x40uLL);
  for ( i = 0; i < 8; ++i )
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, 128LL, 1281520501LL);
    *v0 = Pool2;
    if ( !Pool2 )
    {
      v4 = -1073741801;
      goto LABEL_7;
    }
    *Pool2 = (i + 1) << 9;
    *(_DWORD *)(*v0 + 4LL) = 0;
    *(_QWORD *)(*v0 + 112LL) = MEMORY[0xFFFFF78000000008];
    v3 = ExInitializeLookasideListEx(
           (PLOOKASIDE_LIST_EX)(*v0++ + 16LL),
           0LL,
           0LL,
           (POOL_TYPE)512,
           0,
           (i + 1) << 9,
           0x4C627375u,
           0);
    v4 = v3;
  }
  if ( v3 >= 0 )
    return v4;
LABEL_7:
  sub_1C0042C10();
  return v4;
}
