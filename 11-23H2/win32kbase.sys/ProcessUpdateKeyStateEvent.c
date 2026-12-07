/*
 * XREFs of ProcessUpdateKeyStateEvent
 * Callers:
 *     PostUpdateKeyStateEvent
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 */

void __fastcall ProcessUpdateKeyStateEvent(__int64 a1, char *a2, _BYTE *a3)
{
  __int64 v5; // r14
  _BYTE *v6; // r13
  int i; // r12d
  int v8; // ebx
  char v9; // r15
  char v10; // r9
  unsigned __int64 v11; // rax
  char v12; // cl
  __int64 v13; // r11
  int v14; // r8d
  int v15; // r8d
  char v16; // cl
  int v17; // r10d
  unsigned __int64 v18; // r8
  char v19; // r10
  char *v20; // rdi
  char v21; // cl
  __int64 v22; // r11
  int v23; // r8d
  int v24; // r8d
  char v25; // cl
  int v26; // r10d
  unsigned __int64 v27; // r8
  char v28; // r10
  char *v29; // rdi
  char v30; // cl
  __int64 v31; // r11
  int v32; // r8d
  int v33; // r8d
  char v34; // cl
  int v35; // r10d
  unsigned __int8 v36; // r9
  unsigned __int64 v37; // r8
  int v38; // r10d
  char v39; // r11
  __int64 v40; // r9
  int v41; // eax
  int v42; // eax
  int v43; // r8d

  v5 = a1;
  v6 = a3;
  for ( i = 0; i < 32; ++i )
  {
    if ( *v6 )
    {
      v8 = 0;
      v9 = 8 * i;
      do
      {
        v10 = v8 + v9;
        if ( ((unsigned __int8)(1 << ((v8 + v9) & 7)) & a3[(unsigned __int64)(unsigned __int8)(v8 + v9) >> 3]) != 0 )
        {
          v11 = (unsigned __int64)(unsigned __int8)(v8 + v9) >> 2;
          v12 = 2 * (v10 & 3);
          v13 = v11 + v5;
          v14 = *(unsigned __int8 *)(v11 + v5 + 236);
          if ( ((unsigned __int8)(1 << v12) & (unsigned __int8)a2[v11]) != 0 )
          {
            v15 = v14 | (1 << v12);
          }
          else
          {
            v15 = v14 & ~(1 << v12);
          }
          v16 = 2 * (v10 & 3) + 1;
          *(_BYTE *)(v13 + 236) = v15;
          if ( ((unsigned __int8)(1 << v16) & (unsigned __int8)a2[v11]) != 0 )
          {
            v17 = (unsigned __int8)v15 | (1 << v16);
          }
          else
          {
            v17 = (unsigned __int8)v15 & ~(1 << v16);
          }
          *(_BYTE *)(v13 + 236) = v17;
        }
        if ( ((unsigned __int8)(1 << ((v10 + 1) & 7)) & a3[(unsigned __int64)(unsigned __int8)(v10 + 1) >> 3]) != 0 )
        {
          v18 = (unsigned __int64)(unsigned __int8)(v10 + 1) >> 2;
          v19 = (v10 + 1) & 3;
          v20 = &a2[v18];
          v21 = 2 * v19;
          v22 = v18 + v5;
          v23 = *(unsigned __int8 *)(v18 + v5 + 236);
          if ( ((unsigned __int8)(1 << (2 * v19)) & (unsigned __int8)*v20) != 0 )
          {
            v24 = v23 | (1 << v21);
          }
          else
          {
            v24 = v23 & ~(1 << v21);
          }
          v25 = 2 * v19 + 1;
          *(_BYTE *)(v22 + 236) = v24;
          if ( ((unsigned __int8)(1 << v25) & (unsigned __int8)*v20) != 0 )
          {
            v26 = (unsigned __int8)v24 | (1 << v25);
          }
          else
          {
            v26 = (unsigned __int8)v24 & ~(1 << v25);
          }
          *(_BYTE *)(v22 + 236) = v26;
        }
        if ( ((unsigned __int8)(1 << ((v10 + 2) & 7)) & a3[(unsigned __int64)(unsigned __int8)(v10 + 2) >> 3]) != 0 )
        {
          v27 = (unsigned __int64)(unsigned __int8)(v10 + 2) >> 2;
          v28 = (v10 + 2) & 3;
          v29 = &a2[v27];
          v30 = 2 * v28;
          v31 = v27 + v5;
          v32 = *(unsigned __int8 *)(v27 + v5 + 236);
          if ( ((unsigned __int8)(1 << (2 * v28)) & (unsigned __int8)*v29) != 0 )
          {
            v33 = v32 | (1 << v30);
          }
          else
          {
            v33 = v32 & ~(1 << v30);
          }
          v34 = 2 * v28 + 1;
          *(_BYTE *)(v31 + 236) = v33;
          if ( ((unsigned __int8)(1 << v34) & (unsigned __int8)*v29) != 0 )
          {
            v35 = (unsigned __int8)v33 | (1 << v34);
          }
          else
          {
            v35 = (unsigned __int8)v33 & ~(1 << v34);
          }
          *(_BYTE *)(v31 + 236) = v35;
        }
        v36 = v10 + 3;
        a1 = v36 & 7;
        if ( ((unsigned __int8)(1 << a1) & a3[(unsigned __int64)v36 >> 3]) != 0 )
        {
          v37 = (unsigned __int64)v36 >> 2;
          v38 = v36 & 3;
          v39 = 2 * v38;
          v40 = v37 + v5;
          v41 = *(unsigned __int8 *)(v37 + v5 + 236);
          if ( ((unsigned __int8)(1 << (2 * v38)) & (unsigned __int8)a2[v37]) != 0 )
          {
            v42 = v41 | (1 << v39);
          }
          else
          {
            v42 = v41 & ~(1 << v39);
          }
          a1 = (unsigned int)(2 * v38 + 1);
          *(_BYTE *)(v40 + 236) = v42;
          if ( ((unsigned __int8)(1 << (2 * v38 + 1)) & (unsigned __int8)a2[v37]) != 0 )
          {
            v43 = (unsigned __int8)v42 | (1 << (2 * v38 + 1));
          }
          else
          {
            v43 = (unsigned __int8)v42 & ~(1 << (2 * v38 + 1));
          }
          *(_BYTE *)(v40 + 236) = v43;
        }
        v8 += 4;
      }
      while ( v8 < 8 );
    }
    ++v6;
  }
  ++*((_DWORD *)gpsi + 1746);
  if ( a2 != (char *)(SGDGetUserSessionState(a1) + 13992) )
  {
    if ( a2 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, a2);
    }
  }
}
