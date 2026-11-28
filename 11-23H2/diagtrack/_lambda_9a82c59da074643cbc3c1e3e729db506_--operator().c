/*
 * XREFs of _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x1802D6D2C
 * Callers:
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1802D7144 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 * Callees:
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1802D7694 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

unsigned __int64 __fastcall lambda_9a82c59da074643cbc3c1e3e729db506_::operator()(__int64 a1, int a2, int a3)
{
  __int64 v4; // r11
  __int64 v5; // rdi
  int v6; // r9d
  re2::Bitmap256 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  int NextSetBit; // eax
  re2::Bitmap256 *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 result; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  int *v17; // rdx
  __int64 v18; // r8
  int v19; // ecx

  LODWORD(v4) = a2;
  v5 = a3;
  v6 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    v7 = *(re2::Bitmap256 **)a1;
    v8 = v6 / 64;
    v9 = *((_QWORD *)v7 + v8);
    if ( !_bittest64(&v9, (unsigned int)(v6 % 64)) )
    {
      *((_QWORD *)v7 + v8) = v9 | (1LL << (v6 % 64));
      NextSetBit = re2::Bitmap256::FindNextSetBit(v7, v4);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v4 - 4) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * NextSetBit);
    }
  }
  v11 = *(re2::Bitmap256 **)a1;
  v12 = (int)v5 / 64;
  result = (unsigned int)((int)v5 % 64);
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v12);
  if ( !_bittest64(&v14, result) )
  {
    *((_QWORD *)v11 + v12) = v14 | (1LL << ((int)v5 % 64));
    v15 = re2::Bitmap256::FindNextSetBit(v11, (int)v5 + 1);
    v16 = *(_QWORD *)(a1 + 8);
    result = *(unsigned int *)(v16 + 4LL * v15);
    *(_DWORD *)(v16 + 4 * v5) = result;
  }
  while ( (int)v4 < 256 )
  {
    result = re2::Bitmap256::FindNextSetBit(*(re2::Bitmap256 **)a1, v4);
    v17 = *(int **)(a1 + 16);
    v18 = *(_QWORD *)(a1 + 8);
    v19 = *(_DWORD *)(v18 + 4LL * (int)result);
    if ( v19 >= *v17 )
      v19 = *v17;
    *v17 = v19;
    *(_DWORD *)(v18 + 4LL * (int)result) = **(_DWORD **)(a1 + 24);
    if ( (_DWORD)result == (_DWORD)v5 )
      break;
    LODWORD(v4) = result + 1;
  }
  return result;
}
