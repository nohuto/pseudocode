/*
 * XREFs of ?bFill@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@Z2@Z
 * Callers:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall bFill(
        struct EPATHOBJ *a1,
        struct _RECTL *a2,
        char a3,
        void (*a4)(struct _RECTL *, unsigned int, void *),
        void *a5)
{
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned int i; // r12d
  unsigned int v12; // ecx
  __int64 v13; // r13
  __int64 *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // edi
  unsigned int j; // r12d
  unsigned int v18; // ecx
  __int64 v19; // r13
  __int64 v21; // rax
  _BYTE *v22; // r12
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // r13d
  unsigned int v26; // edi
  int *v27; // r9
  unsigned int v28; // esi
  __int128 *v29; // rdx
  unsigned int v30; // r10d
  __int128 *v31; // rdi
  int v32; // r11d
  int v33; // ecx
  LONG left; // ecx
  LONG right; // r11d
  int *v36; // rax
  unsigned int v37; // eax
  unsigned int v38; // [rsp+20h] [rbp-658h]
  unsigned int v39; // [rsp+24h] [rbp-654h]
  char *v40; // [rsp+30h] [rbp-648h]
  int *v42; // [rsp+60h] [rbp-618h]
  int v43; // [rsp+70h] [rbp-608h]
  struct _RECTL v44; // [rsp+88h] [rbp-5F0h]
  __int128 v45; // [rsp+98h] [rbp-5E0h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-5D0h]
  __int128 v47; // [rsp+B8h] [rbp-5C0h]
  _OWORD v48[3]; // [rsp+C8h] [rbp-5B0h] BYREF
  _BYTE *v49; // [rsp+F8h] [rbp-580h] BYREF
  int v50; // [rsp+100h] [rbp-578h]
  int v51; // [rsp+104h] [rbp-574h]
  _OWORD *v52; // [rsp+108h] [rbp-570h] BYREF
  int v53; // [rsp+110h] [rbp-568h]
  int v54; // [rsp+114h] [rbp-564h]
  __int128 v55; // [rsp+118h] [rbp-560h]
  _BYTE v56[320]; // [rsp+130h] [rbp-548h] BYREF
  _BYTE v57[960]; // [rsp+270h] [rbp-408h] BYREF

  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  memset(v48, 0, sizeof(v48));
  if ( (a3 & 1) != 0 )
  {
    v8 = (__int64 *)((char *)a1 + 48);
    v40 = (char *)a1 + 48;
    v9 = *((_QWORD *)a1 + 6);
    if ( v9 )
    {
      if ( a2 )
      {
        v10 = 0;
        for ( i = 0; ; ++i )
        {
          v12 = *((_DWORD *)a1 + 14);
          if ( i >= v12 )
          {
            break;
          }
          v13 = *v8;
          v52 = *(_OWORD **)(*v8 + 16LL * i);
          v53 = *(_DWORD *)(v13 + 16LL * i + 8);
          v54 = *(_DWORD *)(v13 + 16LL * i + 12);
          if ( a2->left >= *(_DWORD *)(v13 + 16LL * i)
            || a2->top >= *(_DWORD *)(v13 + 16LL * i + 4)
            || a2->right <= *(_DWORD *)(v13 + 16LL * i + 8)
            || a2->bottom <= *(_DWORD *)(v13 + 16LL * i + 12) )
          {
            ERECTL::operator*=((int *)&v52, (XLATEOBJ *)a2);
            if ( v10 )
            {
              ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v13 + 16LL * (i - v10), v10, a5);
              v10 = 0;
            }
            if ( !ERECTL::bEmpty((ERECTL *)&v52) )
            {
              ((void (__fastcall *)(_OWORD **, __int64, void *))a4)(&v52, 1LL, a5);
            }
          }
          else
          {
            ++v10;
          }
          v8 = (__int64 *)v40;
        }
        if ( v10 )
        {
          ((void (__fastcall *)(__int64, _QWORD, void *))a4)(*v8 + 16LL * (v12 - v10), v10, a5);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v9, *((unsigned int *)a1 + 14), a5);
      }
      return 1LL;
    }
  }
  if ( (a3 & 3) == 2 )
  {
    v14 = (__int64 *)((char *)a1 + 64);
    v15 = *((_QWORD *)a1 + 8);
    if ( v15 )
    {
      if ( a2 )
      {
        v16 = 0;
        for ( j = 0; ; ++j )
        {
          v18 = *((_DWORD *)a1 + 15);
          if ( j >= v18 )
          {
            break;
          }
          v19 = *v14;
          if ( a2->left >= *(_DWORD *)(*v14 + 16LL * j)
            || a2->top >= *(_DWORD *)(v19 + 16LL * j + 4)
            || a2->right <= *(_DWORD *)(v19 + 16LL * j + 8)
            || a2->bottom <= *(_DWORD *)(v19 + 16LL * j + 12) )
          {
            LODWORD(v49) = *(_DWORD *)(*v14 + 16LL * j);
            HIDWORD(v49) = *(_DWORD *)(v19 + 16LL * j + 4);
            v50 = *(_DWORD *)(v19 + 16LL * j + 8);
            v51 = *(_DWORD *)(v19 + 16LL * j + 12);
            ERECTL::operator*=((int *)&v49, (XLATEOBJ *)a2);
            if ( v16 )
            {
              ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v19 + 16LL * (j - v16), v16, a5);
              v16 = 0;
            }
            if ( !ERECTL::bEmpty((ERECTL *)&v49) )
            {
              ((void (__fastcall *)(_BYTE **, __int64, void *))a4)(&v49, 1LL, a5);
            }
          }
          else
          {
            ++v16;
          }
          v14 = (__int64 *)((char *)a1 + 64);
        }
        if ( v16 )
        {
          ((void (__fastcall *)(__int64, _QWORD, void *))a4)(*v14 + 16LL * (v18 - v16), v16, a5);
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD, void *))a4)(v15, *((unsigned int *)a1 + 15), a5);
      }
      return 1LL;
    }
  }
  v21 = *((unsigned int *)a1 + 1);
  if ( (unsigned int)v21 > 0x14 )
  {
    v24 = 48 * v21;
    if ( (unsigned __int64)(48 * v21) > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v22 = v24 ? (_BYTE *)Win32AllocPool(v24, 1734632775LL) : 0LL;
    v49 = v22;
    if ( !v22 )
    {
      return 0LL;
    }
    v23 = 1;
  }
  else
  {
    v22 = v57;
    v49 = v57;
    v23 = 0;
  }
  v43 = v23;
  v42 = (int *)v56;
  v25 = 0;
  v44 = 0LL;
  v55 = 0LL;
  if ( a2 )
  {
    v44 = *a2;
    DWORD1(v55) = 16 * a2->top;
    HIDWORD(v55) = 16 * a2->bottom;
  }
  v52 = v48;
  v26 = bConstructGET((__int64)a1, (__int64)v48, (__int64)v22);
  v39 = v26;
  if ( v26 )
  {
    v28 = 0x80000000;
    v29 = &v45;
    *(_QWORD *)&v45 = &v45;
    LODWORD(v46) = 0;
    HIDWORD(v45) = 0x7FFFFFFF;
    while ( 1 )
    {
      if ( v29 == &v45 || (vAdvanceAETEdges((__int64)&v45), v29 = (__int128 *)v45, (__int128 *)v45 == &v45) )
      {
        if ( *(_OWORD **)&v48[0] == v52 )
        {
          if ( v25 )
          {
            ((void (__fastcall *)(_BYTE *, _QWORD, void *))a4)(v56, v25, a5);
          }
          v26 = v39;
          break;
        }
        v28 = *(_DWORD *)(*(_QWORD *)&v48[0] + 16LL);
      }
      else if ( *(__int128 **)v45 != &v45 )
      {
        vXSortAETEdges((__int64)&v45);
        v29 = (__int128 *)v45;
      }
      v30 = v28;
      v38 = v28;
      if ( *(_DWORD *)(*(_QWORD *)&v48[0] + 16LL) == v28 )
      {
        vMoveNewEdges((__int64)v48, (__int64)&v45, v28, (__int64)v27);
        v29 = (__int128 *)v45;
        v30 = v28;
      }
      v31 = v29;
      v28 = v30 + 1;
      v27 = v42;
      do
      {
        v32 = *((_DWORD *)v31 + 3);
        if ( (a3 & 2) != 0 )
        {
          v33 = *((_DWORD *)v31 + 10);
          do
          {
            v31 = *(__int128 **)v31;
            v33 += *((_DWORD *)v31 + 10);
          }
          while ( v33 );
        }
        else
        {
          v31 = *(__int128 **)v31;
        }
        if ( v32 < *((_DWORD *)v31 + 3) )
        {
          if ( a2 )
          {
            left = v44.left;
            if ( v32 >= v44.left )
            {
              left = v32;
            }
            *v27 = left;
            right = v44.right;
            if ( *((_DWORD *)v31 + 3) <= v44.right )
            {
              right = *((_DWORD *)v31 + 3);
            }
            v36 = v27 + 4;
            if ( left >= right )
            {
              v36 = v27;
            }
            v42 = v36;
            v37 = v25 + 1;
            if ( left >= right )
            {
              v37 = v25;
            }
            v25 = v37;
          }
          else
          {
            *v27 = v32;
            ++v25;
            v42 = v27 + 4;
            right = *((_DWORD *)v31 + 3);
          }
          v27[2] = right;
          v27[1] = v38;
          v27[3] = v28;
          v27 = v42;
          if ( v25 == 20 )
          {
            ((void (__fastcall *)(_BYTE *, __int64, void *, int *))a4)(v56, 20LL, a5, v42);
            v27 = (int *)v56;
            v42 = (int *)v56;
            v25 = 0;
            v29 = (__int128 *)v45;
          }
        }
        v31 = *(__int128 **)v31;
      }
      while ( v31 != &v45 );
    }
  }
  if ( v43 )
  {
    Win32FreePool(v22);
  }
  return v26;
}
