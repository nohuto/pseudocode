/*
 * XREFs of AuthzBasepAddAccessTypeList
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     AuthzBasepSetAccessReasons
 *     AuthzBasepSetAppContainerAccessReasons
 *     AuthzBasepUpdateParentTypeList
 */

void __fastcall AuthzBasepAddAccessTypeList(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, int a6)
{
  unsigned int v8; // r13d
  char v10; // bl
  int v11; // edi
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rbp
  __int64 v22; // rbx
  bool v23; // zf
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // ecx
  int v28; // edx
  int v29; // edx
  int v30; // ecx

  v8 = a2;
  v10 = 0;
  if ( !a6 )
  {
    v11 = a5;
    v12 = a1 + 48LL * a3;
    v15 = *(_DWORD *)(v12 + 24);
    v17 = v15 & ~a5;
    *(_DWORD *)(v12 + 24) = v17;
    if ( v15 == v17 )
    {
      return;
    }
LABEL_8:
    v16 = 0x10000;
LABEL_9:
    AuthzBasepSetAccessReasons(v11 & v15, v16, a4, *(_QWORD *)(v12 + 40), 0);
    goto LABEL_5;
  }
  if ( a6 == 1 )
  {
    v11 = a5;
    v12 = a1 + 48LL * a3;
    v13 = *(_DWORD *)(v12 + 28);
    a2 = (unsigned int)~*(_DWORD *)(v12 + 32);
    v14 = v13 | a5 & ~*(_DWORD *)(v12 + 32);
    *(_DWORD *)(v12 + 28) = v14;
    if ( v13 == v14 )
    {
      goto LABEL_4;
    }
    v15 = a2 & ~v13;
    goto LABEL_8;
  }
  if ( a6 != 2 )
  {
    if ( a6 != 3 )
    {
      return;
    }
    v11 = a5;
    v12 = a1 + 48LL * a3;
    v18 = *(_DWORD *)(v12 + 28);
    *(_DWORD *)(v12 + 28) = a5 & v18;
    if ( v18 != (a5 & v18) )
    {
      AuthzBasepSetAppContainerAccessReasons(a5 & v18, a2, a4, *(_QWORD *)(v12 + 40));
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  v11 = a5;
  v12 = a1 + 48LL * a3;
  v19 = *(_DWORD *)(v12 + 32);
  a2 = (unsigned int)~*(_DWORD *)(v12 + 28);
  v20 = v19 | a5 & ~*(_DWORD *)(v12 + 28);
  *(_DWORD *)(v12 + 32) = v20;
  if ( v19 != v20 )
  {
    v15 = a2 & ~v19;
    v16 = 0x20000;
    goto LABEL_9;
  }
LABEL_4:
  v10 = 1;
LABEL_5:
  if ( v8 != 1 )
  {
    if ( !v10 )
    {
      AuthzBasepUpdateParentTypeList(a1, v8, a3, a4, a6);
    }
    v21 = a3 + 1;
    if ( (unsigned int)v21 < v8 )
    {
      v22 = 48 * v21 + a1 + 28;
      do
      {
        if ( *(_WORD *)(v22 - 28) <= *(_WORD *)v12 )
        {
          return;
        }
        if ( a6 )
        {
          if ( a6 != 1 )
          {
            if ( a6 != 2 )
            {
              v23 = (*(_DWORD *)v22 & v11) == 0;
              v24 = *(_DWORD *)v22 & v11;
              *(_DWORD *)v22 = v24;
              if ( !v23 )
              {
                AuthzBasepSetAppContainerAccessReasons(v24, a2, a4, *(_QWORD *)(v22 + 12));
              }
              goto LABEL_35;
            }
            v25 = ~*(_DWORD *)v22;
            v26 = v25 & ~*(_DWORD *)(v22 + 4);
            a2 = *(_DWORD *)(v22 + 4) | v11 & (unsigned int)v25;
            *(_DWORD *)(v22 + 4) = a2;
            v27 = v11 & v26;
            if ( v27 )
            {
              v28 = 0x20000;
LABEL_34:
              AuthzBasepSetAccessReasons(v27, v28, a4, *(_QWORD *)(v22 + 12), 0);
              goto LABEL_35;
            }
            goto LABEL_35;
          }
          v29 = ~*(_DWORD *)(v22 + 4);
          v30 = v29 & ~*(_DWORD *)v22;
          a2 = *(_DWORD *)v22 | v11 & (unsigned int)v29;
          *(_DWORD *)v22 = a2;
        }
        else
        {
          a2 = *(unsigned int *)(v22 - 4);
          v30 = a2;
          *(_DWORD *)(v22 - 4) = a2 & ~v11;
        }
        v27 = v11 & v30;
        if ( v27 )
        {
          v28 = 0x10000;
          goto LABEL_34;
        }
LABEL_35:
        LODWORD(v21) = v21 + 1;
        v22 += 48LL;
      }
      while ( (unsigned int)v21 < v8 );
    }
  }
}
