/*
 * XREFs of sub_18001C9A0 @ 0x18001C9A0
 * Callers:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_1800EC554 @ 0x1800EC554 (sub_1800EC554.c)
 * Callees:
 *     sub_18007FCD8 @ 0x18007FCD8 (sub_18007FCD8.c)
 *     sub_180080DC0 @ 0x180080DC0 (sub_180080DC0.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     sub_18008AE5C @ 0x18008AE5C (sub_18008AE5C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001C9A0(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        char a8)
{
  __int64 v11; // rax
  unsigned int v12; // ebp
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v18; // [rsp+34h] [rbp-44h]
  __int64 v19; // [rsp+48h] [rbp-30h] BYREF

  v11 = sub_18008AE5C(&v19, a1, a5, a6);
  v12 = 1;
  v13 = *(_OWORD *)v11;
  v14 = *(_QWORD *)(v11 + 16);
  v18 = HIDWORD(*(_QWORD *)v11);
  if ( qword_180384D50 && (!a5 || a5 - 100 <= 0x31) )
    qword_180384D50(a2, a5, 1LL);
  if ( (_DWORD)v13 )
    sub_18008759C(&byte_180383908);
  v15 = DWORD1(v13);
  if ( DWORD1(v13) )
    sub_180080DC0(a2, DWORD2(v13), v18, 0LL);
  if ( !(_DWORD)v14 )
    sub_18007FCD8(&byte_180383908, sub_180080CE0);
  if ( a3 )
  {
    v16 = a5;
    LODWORD(v16) = a5 | 0x80000000;
    if ( !a4 )
      v16 = a5;
    sub_180080DC0(a2, v16, 0LL, 0LL);
  }
  if ( (_DWORD)v14 )
  {
    return 0;
  }
  else if ( qword_180384D68 )
  {
    LOBYTE(v15) = a8;
    qword_180384D68(a2, a5, v15);
  }
  return v12;
}
