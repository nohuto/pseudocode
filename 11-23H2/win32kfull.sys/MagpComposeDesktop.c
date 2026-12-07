/*
 * XREFs of MagpComposeDesktop
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     DwmAsyncMagnCreate
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetWindowColorTransform
 *     DwmAsyncMagnSetWindowFilterList
 *     DwmAsyncMagnSetWindowSharedTextures
 */

void __fastcall MagpComposeDesktop(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 ***v3; // rsi
  _QWORD *i; // rdi
  __int64 v6; // rbx
  void *v7; // rax
  __int64 *j; // rbx
  __int64 *v9; // rdx
  BOOL v10; // r12d
  __int64 *v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rbp
  void *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // r13
  __int64 v18; // rbp
  void *v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r13
  __int64 v23; // rbp
  void *v24; // rax
  __int64 *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // r13
  __int64 v28; // rbp
  void *v29; // rax

  v2 = *(_QWORD *)(a2 + 240);
  v3 = (__int64 ***)(a2 + 8);
  if ( v2 )
  {
    v6 = ***v3;
    v7 = (void *)ReferenceDwmApiPort(a1);
    DwmAsyncMagnSetDesktopColorTransform(v7, v6, (__int128 *)(v2 + 120));
  }
  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    for ( j = (__int64 *)i[5]; j != i + 5; j = (__int64 *)*j )
    {
      v9 = (__int64 *)j[3];
      if ( v9 != (__int64 *)-1LL )
      {
        v10 = (*(_DWORD *)(v9[5] + 288) & 0xF) != 0;
        v11 = **v3;
        v12 = *v11;
        if ( v9 )
        {
          v13 = *v9;
        }
        else
        {
          v13 = 0LL;
        }
        v14 = (void *)ReferenceDwmApiPort(v11);
        DwmAsyncMagnCreate(v14, v13, v12, v10);
        if ( (j[2] & 4) != 0 )
        {
          v15 = **v3;
          v16 = (__int64 *)j[3];
          v17 = *v15;
          if ( v16 )
          {
            v18 = *v16;
          }
          else
          {
            v18 = 0LL;
          }
          v19 = (void *)ReferenceDwmApiPort(v15);
          DwmAsyncMagnSetWindowColorTransform(v19, v18, v17, (__int128 *)(j + 15));
        }
        if ( (j[2] & 8) != 0 )
        {
          v20 = **v3;
          v21 = (__int64 *)j[3];
          v22 = *v20;
          if ( v21 )
          {
            v23 = *v21;
          }
          else
          {
            v23 = 0LL;
          }
          v24 = (void *)ReferenceDwmApiPort(v20);
          DwmAsyncMagnSetWindowFilterList(v24, v23, v22, (int *)j + 56);
        }
        if ( (j[2] & 0x10) != 0 )
        {
          v25 = **v3;
          v26 = (__int64 *)j[3];
          v27 = *v25;
          if ( v26 )
          {
            v28 = *v26;
          }
          else
          {
            v28 = 0LL;
          }
          v29 = (void *)ReferenceDwmApiPort(v25);
          DwmAsyncMagnSetWindowSharedTextures(v29, v28, v27, (__int64)(j + 30));
        }
      }
      *((_DWORD *)j + 4) &= ~0x20u;
    }
  }
}
