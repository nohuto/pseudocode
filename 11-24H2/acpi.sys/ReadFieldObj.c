/*
 * XREFs of ReadFieldObj
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AccessFieldData
 *     HeapFree
 *     memmove
 *     PushAccFieldObj
 */

__int64 __fastcall ReadFieldObj(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  _DWORD *v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rdi
  size_t v11; // r14
  unsigned __int64 v12; // r12
  __int64 v13; // rdi
  bool v14; // r13
  int (__fastcall *v15)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, _DWORD *); // rax
  _DWORD *v16; // rcx
  int v17; // ecx
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rdi
  bool v26; // cf
  unsigned int v27; // ecx
  __int64 v28; // rax
  size_t v29; // r13
  unsigned __int64 v30; // r12
  __int64 v31; // rdi
  unsigned __int64 v32; // rcx
  size_t v33; // r9
  bool v34; // r14
  int (__fastcall *v35)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *); // rax
  __int64 v36; // rax
  int *v37; // rcx
  int v38; // r9d
  unsigned int v39; // r10d
  unsigned int v40; // edx
  __int64 v41; // r8
  int v42; // eax
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  signed __int32 v45[8]; // [rsp+0h] [rbp-100h] BYREF
  _DWORD *v46; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v47; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 Src; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v51[5]; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v52[10]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v53[10]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
LABEL_54:
    v43 = (_QWORD *)a1[52];
    a1[52] = v43[1];
    HeapFree(v43, a2, (LPVOID)a3);
    return v3;
  }
  v6 = (_DWORD *)(a2 + 16);
  v7 = *(_DWORD *)(a2 + 16) & 0xF;
  if ( v7 == 1 )
  {
    goto LABEL_27;
  }
  if ( !v7 )
  {
    goto LABEL_24;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    while ( 1 )
    {
      if ( !*(_DWORD *)(v4 + 80) )
      {
        goto LABEL_49;
      }
      v23 = *(_DWORD *)(v4 + 76);
      v24 = 1LL << v23;
      v25 = 0LL;
      v26 = v23 < 0x40;
      v27 = *(_DWORD *)(v4 + 72);
      if ( v26 )
      {
        v25 = v24;
      }
      if ( v27 >= 0x40 )
      {
        v28 = 0LL;
      }
      else
      {
        v28 = *(_QWORD *)(v4 + 88) << v27;
      }
      v29 = *(unsigned int *)(v4 + 56);
      a3 = v28 & *(_QWORD *)(v4 + 64);
      v30 = *(_QWORD *)(v4 + 40);
      v31 = (v25 - 1) << v27;
      v32 = 0LL;
      v52[4] = 0xFFFFFFFFLL;
      v49 = a3;
      v50 = 0;
      v47 = 0LL;
      v52[0] = 0LL;
      v52[1] = 255LL;
      v52[2] = 0xFFFFLL;
      v52[3] = 0LL;
      memset(&v52[5], 0, 24);
      v52[8] = -1LL;
      if ( (unsigned int)v29 > 8 )
      {
        goto LABEL_48;
      }
      v33 = (unsigned int)v29;
      v34 = v31 == v52[v29];
      if ( AcpiSecureKernelRunning )
      {
        v35 = *(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable
                                                                                                + 144);
        if ( v35 )
        {
          break;
        }
      }
LABEL_42:
      if ( v30 % v33 )
      {
        if ( !v34 )
        {
          memmove(&v47, (const void *)v30, v33);
          v32 = v47;
          v33 = v29;
          a3 = v49;
        }
        v47 = a3 | v32 & ~v31;
        memmove((void *)v30, &v47, v33);
      }
      else
      {
        switch ( (_DWORD)v29 )
        {
          case 1:
            if ( !v34 )
            {
              v32 = *(unsigned __int8 *)v30;
            }
            v47 = a3 | v32 & ~v31;
            *(_BYTE *)v30 = v47;
LABEL_47:
            _InterlockedOr(v45, 0);
            break;
          case 4:
            if ( !v34 )
            {
              v32 = *(unsigned int *)v30;
            }
            v47 = a3 | v32 & ~v31;
            *(_DWORD *)v30 = v47;
            goto LABEL_47;
          case 2:
            if ( !v34 )
            {
              v32 = *(unsigned __int16 *)v30;
            }
            v47 = a3 | v32 & ~v31;
            *(_WORD *)v30 = v47;
            goto LABEL_47;
          case 8:
            if ( !v34 )
            {
              v32 = *(_QWORD *)v30;
            }
            v47 = a3 | v32 & ~v31;
            *(_QWORD *)v30 = v47;
            KeFlushWriteBuffer();
            break;
        }
      }
LABEL_48:
      a2 = *(unsigned int *)(v4 + 56) + *(_QWORD *)(v4 + 40);
      *(_QWORD *)(v4 + 40) = a2;
      if ( a2 >= *(_QWORD *)(v4 + 48) )
      {
        ++*(_DWORD *)(v4 + 16);
        goto LABEL_54;
      }
LABEL_49:
      v38 = *(_DWORD *)(v4 + 76);
      v39 = *(_DWORD *)(v4 + 104);
      v40 = *(_DWORD *)(v4 + 72);
      v41 = *(_QWORD *)(v4 + 88) >> v38;
      v49 = v41;
      *(_QWORD *)(v4 + 88) = v41;
      if ( v39 < v40 )
      {
        v44 = 0LL;
        if ( v39 < 0x40 )
        {
          v44 = 1LL << v39;
        }
        v49 = v41 & (v44 - 1);
        *(_QWORD *)(v4 + 88) = v49;
      }
      if ( v40 >= 0x40 )
      {
        v10 = 0LL;
      }
      else
      {
        v10 = 1LL << v40;
      }
      v11 = *(unsigned int *)(v4 + 56);
      v12 = *(_QWORD *)(v4 + 40);
      v51[0] = 0;
      v13 = (v10 - 1) >> v38;
      a3 = 0LL;
      Src = 0LL;
      v53[0] = 0LL;
      v53[1] = 255LL;
      v53[2] = 0xFFFFLL;
      v53[3] = 0LL;
      v53[4] = 0xFFFFFFFFLL;
      memset(&v53[5], 0, 24);
      v53[8] = -1LL;
      if ( (unsigned int)v11 > 8 )
      {
        goto LABEL_22;
      }
      v14 = v13 == v53[v11];
      if ( AcpiSecureKernelRunning )
      {
        v15 = *(int (__fastcall **)(_QWORD, unsigned __int64, unsigned __int64 *, _QWORD, _DWORD *))(PmHalDispatchTable + 144);
        if ( v15 )
        {
          if ( v13 == v53[v11] )
          {
LABEL_14:
            v16 = v51;
            v46 = v51;
            Src = v49 | a3 & ~v13;
            LOBYTE(v16) = 1;
            if ( (*(int (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int64 *, _QWORD, _DWORD *))(PmHalDispatchTable + 144))(
                   v16,
                   v12,
                   &Src,
                   (unsigned int)v11,
                   v51) >= 0 )
            {
              goto LABEL_22;
            }
          }
          else if ( v15(0LL, v12, &Src, (unsigned int)v11, v51) >= 0 )
          {
            a3 = Src;
            goto LABEL_14;
          }
          a3 = Src;
        }
      }
      if ( v12 % v11 )
      {
        if ( !v14 )
        {
          memmove(&Src, (const void *)v12, v11);
          a3 = Src;
        }
        Src = v49 | a3 & ~v13;
        memmove((void *)v12, &Src, v11);
      }
      else
      {
        switch ( (_DWORD)v11 )
        {
          case 1:
            if ( !v14 )
            {
              a3 = *(unsigned __int8 *)v12;
            }
            Src = v49 | a3 & ~v13;
            *(_BYTE *)v12 = Src;
LABEL_21:
            _InterlockedOr(v45, 0);
            break;
          case 4:
            if ( !v14 )
            {
              a3 = *(unsigned int *)v12;
            }
            Src = v49 | a3 & ~v13;
            *(_DWORD *)v12 = Src;
            goto LABEL_21;
          case 2:
            if ( !v14 )
            {
              a3 = *(unsigned __int16 *)v12;
            }
            Src = v49 | a3 & ~v13;
            *(_WORD *)v12 = Src;
            goto LABEL_21;
          case 8:
            if ( !v14 )
            {
              a3 = *(_QWORD *)v12;
            }
            Src = v49 | a3 & ~v13;
            *(_QWORD *)v12 = Src;
            KeFlushWriteBuffer();
            break;
        }
      }
LABEL_22:
      v17 = *(_DWORD *)(v4 + 104);
      v18 = *(_DWORD *)(v4 + 56);
      *(_DWORD *)(v4 + 96) += v18;
      LODWORD(a2) = *(_DWORD *)(v4 + 16);
      v19 = v17 - 8 * v18;
      v20 = *(_DWORD *)(v4 + 80) + 1;
      *(_DWORD *)(v4 + 104) = *(_DWORD *)(v4 + 100) + v19;
      v6 = (_DWORD *)(v4 + 16);
      *(_DWORD *)(v4 + 100) = 0;
      *(_DWORD *)(v4 + 80) = v20;
      if ( v20 >= *(_DWORD *)(v4 + 60) )
      {
        v42 = a2 + 1;
LABEL_53:
        *v6 = v42;
        goto LABEL_54;
      }
      *v6 = a2 - 2;
LABEL_24:
      LODWORD(a2) = *v6;
      if ( *(_DWORD *)(v4 + 80) >= *(_DWORD *)(v4 + 60) )
      {
        v42 = a2 + 3;
        goto LABEL_53;
      }
      *v6 = a2 + 1;
      v21 = *(_QWORD *)(v4 + 32);
      if ( *(_WORD *)(v21 + 2) == 5 )
      {
        v22 = **(_QWORD **)(v21 + 32);
        if ( *(_WORD *)(v22 + 66) == 132 )
        {
          return PushAccFieldObj(
                   (__int64)a1,
                   (__int64)WriteFieldObj,
                   **(_QWORD **)(v22 + 96) + 64LL,
                   (_DWORD *)(*(_QWORD *)(**(_QWORD **)(v22 + 96) + 96LL) + 8LL),
                   v4 + 96,
                   4u);
        }
      }
LABEL_27:
      ++*v6;
      result = AccessFieldData(a1, *(_QWORD *)(v4 + 32), (unsigned int *)(v4 + 96), (__int64 *)(v4 + 88), 1);
      v3 = result;
      if ( (_DWORD)result || v4 != a1[52] )
      {
        return result;
      }
    }
    if ( v31 != v52[v29] )
    {
      if ( v35(0LL, v30, &v47, (unsigned int)v29, &v50) < 0 )
      {
LABEL_41:
        v32 = v47;
        v33 = v29;
        a3 = v49;
        goto LABEL_42;
      }
      v32 = v47;
      a3 = v49;
    }
    v36 = v32 & ~v31;
    v37 = &v50;
    v47 = a3 | v36;
    LOBYTE(v37) = 1;
    if ( (*(int (__fastcall **)(int *, unsigned __int64, unsigned __int64 *, _QWORD, int *))(PmHalDispatchTable + 144))(
           v37,
           v30,
           &v47,
           (unsigned int)v29,
           &v50) >= 0 )
    {
      goto LABEL_48;
    }
    goto LABEL_41;
  }
  if ( v8 == 1 )
  {
    goto LABEL_54;
  }
  return 0LL;
}
