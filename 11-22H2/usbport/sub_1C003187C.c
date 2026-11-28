/*
 * XREFs of sub_1C003187C @ 0x1C003187C
 * Callers:
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     sub_1C002E680 @ 0x1C002E680 (sub_1C002E680.c)
 *     sub_1C00356AC @ 0x1C00356AC (sub_1C00356AC.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0018754 @ 0x1C0018754 (sub_1C0018754.c)
 *     sub_1C0031540 @ 0x1C0031540 (sub_1C0031540.c)
 *     sub_1C0031B58 @ 0x1C0031B58 (sub_1C0031B58.c)
 *     sub_1C003C154 @ 0x1C003C154 (sub_1C003C154.c)
 */

void __fastcall sub_1C003187C(_QWORD *Object)
{
  int *v1; // r14
  _QWORD *v3; // rsi
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rcx
  unsigned int *v9; // rax
  __int64 v10; // r8
  unsigned int *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  ULONG_PTR *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v1 = (int *)Object[8];
  v3 = 0LL;
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v4 = (unsigned int)sub_1C0031540((__int64)Object);
  if ( (v1[330] & 0x10) != 0 )
  {
    v3 = Object;
    v5 = 2 - ((_DWORD)v4 != 0);
  }
  else if ( (v1[332] & 0x100) != 0 )
  {
    v5 = 4 - ((_DWORD)v4 != 0);
    v3 = (_QWORD *)sub_1C003C154(Object);
  }
  else
  {
    v5 = 5;
  }
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1399353958;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = Object;
  }
  v1[1362] = v5;
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      v8 = v3;
LABEL_14:
      sub_1C0031B58(v8);
      goto LABEL_24;
    }
    if ( v5 != 3 )
    {
      if ( v5 != 5 )
        goto LABEL_24;
      v8 = Object;
      goto LABEL_14;
    }
  }
  if ( v3 )
  {
    v9 = sub_1C0018754((__int64)v3, 1);
    v10 = Object[8];
    v11 = v9;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v12 = 828928614;
      *(_QWORD *)(v12 + 8) = v5;
      *(_QWORD *)(v12 + 16) = v3;
      *(_QWORD *)(v12 + 24) = Object;
    }
    v13 = 0LL;
    if ( v9 )
    {
      while ( (unsigned int)v13 < *v11 )
      {
        v14 = Object[8];
        v15 = *(ULONG_PTR **)&v11[2 * v13 + 2];
        if ( *(_QWORD *)(v14 + 40) )
        {
          v16 = *(_QWORD *)(v14 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_DWORD *)v16 = 845705830;
          *(_QWORD *)(v16 + 8) = v15;
        }
        sub_1C00117B0(v15[8], *(_DWORD *)v15[8], 0x4F444648u);
        sub_1C0031B58(v15);
        ObfDereferenceObject(v15);
        v13 = (unsigned int)(v13 + 1);
      }
      ExFreePoolWithTag(v11, 0x70627375u);
    }
  }
LABEL_24:
  v17 = Object[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_DWORD *)v18 = 862483046;
    *(_QWORD *)(v18 + 16) = v3;
    *(_QWORD *)(v18 + 24) = Object;
  }
  if ( v3 != Object )
  {
    if ( v3 )
      ObfDereferenceObject(v3);
  }
}
