/*
 * XREFs of _lambda_9a82c59da074643cbc3c1e3e729db506_::operator() @ 0x18029B764
 * Callers:
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x18029BB70 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 * Callees:
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x18029C0A4 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

unsigned __int64 __fastcall lambda_9a82c59da074643cbc3c1e3e729db506_::operator()(__int64 a1, int a2, int a3)
{
  __int64 v3; // r11
  int v5; // edx
  __int64 v6; // rdi
  re2::Bitmap256 *v7; // rcx
  int v8; // eax
  char v9; // dl
  __int64 v10; // rt2
  __int64 v11; // r8
  int NextSetBit; // eax
  re2::Bitmap256 *v13; // rcx
  __int64 v14; // r9
  unsigned __int64 result; // rax
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  int *v19; // rdx
  __int64 v20; // r8
  int v21; // ecx

  LODWORD(v3) = a2;
  v5 = a2 - 1;
  v6 = a3;
  if ( v5 >= 0 )
  {
    v7 = *(re2::Bitmap256 **)a1;
    v10 = v5 % 64LL;
    v8 = v5 / 64;
    v9 = v5 % 64;
    v11 = *((_QWORD *)v7 + v8);
    if ( !_bittest64(&v11, (unsigned int)v10) )
    {
      *((_QWORD *)v7 + v8) = v11 | (1LL << v9);
      NextSetBit = re2::Bitmap256::FindNextSetBit(v7, v3);
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3 - 4) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL * NextSetBit);
    }
  }
  v13 = *(re2::Bitmap256 **)a1;
  v14 = (int)v6 / 64;
  result = (unsigned int)((int)v6 % 64);
  v16 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v14);
  if ( !_bittest64(&v16, result) )
  {
    *((_QWORD *)v13 + v14) = v16 | (1LL << ((int)v6 % 64));
    v17 = re2::Bitmap256::FindNextSetBit(v13, (int)v6 + 1);
    v18 = *(_QWORD *)(a1 + 8);
    result = *(unsigned int *)(v18 + 4LL * v17);
    *(_DWORD *)(v18 + 4 * v6) = result;
  }
  while ( (int)v3 < 256 )
  {
    result = re2::Bitmap256::FindNextSetBit(*(re2::Bitmap256 **)a1, v3);
    v19 = *(int **)(a1 + 16);
    v20 = *(_QWORD *)(a1 + 8);
    v21 = *(_DWORD *)(v20 + 4LL * (int)result);
    if ( v21 >= *v19 )
      v21 = *v19;
    *v19 = v21;
    *(_DWORD *)(v20 + 4LL * (int)result) = **(_DWORD **)(a1 + 24);
    if ( (_DWORD)result == (_DWORD)v6 )
      break;
    LODWORD(v3) = result + 1;
  }
  return result;
}
