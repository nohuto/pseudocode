/*
 * XREFs of sub_1800F1544 @ 0x1800F1544
 * Callers:
 *     sub_1800ED9E4 @ 0x1800ED9E4 (sub_1800ED9E4.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800E8848 @ 0x1800E8848 (sub_1800E8848.c)
 *     sub_1800EB1D8 @ 0x1800EB1D8 (sub_1800EB1D8.c)
 *     sub_1800EDD84 @ 0x1800EDD84 (sub_1800EDD84.c)
 *     sub_1800EF424 @ 0x1800EF424 (sub_1800EF424.c)
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800F1544(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  int v8; // r13d
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  int *v12; // rdi
  __int64 v13; // r12
  int *v14; // r9
  __int64 v15; // r10
  _DWORD *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // eax
  int v20; // edx
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  void *v23[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v24; // [rsp+38h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v26; // [rsp+80h] [rbp+40h] BYREF
  __int64 v27; // [rsp+90h] [rbp+50h]
  int v28; // [rsp+98h] [rbp+58h] BYREF

  v27 = a3;
  v26 = a1;
  v5 = a5;
  if ( *(_QWORD *)(a4 + 112) && *(_QWORD *)(a5 + 112) && (*(_QWORD *)(a2 + 16) || *(_QWORD *)(a3 + 16)) )
  {
    v23[0] = 0LL;
    v8 = 0;
    v23[1] = 0LL;
    v9 = -805306367;
    v24 = 0LL;
    while ( 1 )
    {
      LOBYTE(v26) = 1;
      v10 = sub_1800EB1D8(a4, (__int64)v23, (__int64)&v22);
      v11 = v10;
      if ( v10 < 0 )
      {
        sub_180013598((int)retaddr, 336, (int)"FC\\fc_registry_store.h", v10);
        v9 = v11;
        goto LABEL_31;
      }
      if ( !sub_1800F0084(v23, *(_QWORD *)(a2 + 16) + v24) )
        break;
      v12 = *(int **)a2;
      v13 = *(_QWORD *)a2 + 4LL * *(_QWORD *)(a2 + 16);
      while ( v12 != (int *)v13 )
      {
        v28 = *v12;
        if ( !sub_1800E8848((__int64)v23, v28) )
        {
          LOBYTE(v26) = 0;
          if ( !sub_1800EF424(v23, &v28) )
          {
            v20 = 349;
            goto LABEL_29;
          }
        }
        ++v12;
      }
      v14 = *(int **)v27;
      v15 = *(_QWORD *)v27 + 4LL * *(_QWORD *)(v27 + 16);
      while ( v14 != (int *)v15 )
      {
        v16 = sub_1800E8848((__int64)v23, *v14);
        if ( v16 )
        {
          sub_1800EDD84(v23, (__int64)v16);
          LOBYTE(v26) = 0;
        }
        v14 = (int *)(v17 + 4);
      }
      if ( (_BYTE)v26 )
        goto LABEL_26;
      v18 = *(_QWORD *)(v5 + 112);
      v26 = v22;
      if ( !v18 )
        sub_18013A374(0LL);
      v19 = (*(__int64 (__fastcall **)(__int64, void **, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, v23, &v26);
      if ( v19 >= 0 )
      {
LABEL_26:
        sub_1800E5834((__int64)v23);
        goto LABEL_27;
      }
      if ( v19 != -805306367 )
      {
        v9 = v19;
        goto LABEL_31;
      }
      if ( (unsigned int)++v8 > 5 )
        goto LABEL_31;
    }
    v20 = 337;
LABEL_29:
    v9 = -2147024882;
    sub_180013598((int)retaddr, v20, (int)"FC\\fc_registry_store.h", -2147024882);
LABEL_31:
    sub_1800E5834((__int64)v23);
    sub_180003074(a4);
    sub_180003074(v5);
    return v9;
  }
  else
  {
LABEL_27:
    sub_180003074(a4);
    sub_180003074(v5);
    return 0LL;
  }
}
