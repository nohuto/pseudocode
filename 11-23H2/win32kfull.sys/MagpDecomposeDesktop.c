/*
 * XREFs of MagpDecomposeDesktop
 * Callers:
 *     zzzDecomposeDesktop
 * Callees:
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopTransform
 *     MagpRevokeInputTransfrom
 */

__int64 __fastcall MagpDecomposeDesktop(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 ***v6; // rsi
  _QWORD *i; // rdi
  __int64 v8; // rbx
  void *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rbx
  void *v12; // rax
  __int64 *j; // rbx
  __int64 *v14; // rdx
  __int64 *v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rbp
  void *v18; // rax

  result = MagpRevokeInputTransfrom();
  v6 = (__int64 ***)(a2 + 8);
  if ( *(_QWORD *)(a2 + 240) )
  {
    v8 = ***v6;
    v9 = (void *)ReferenceDwmApiPort(v5);
    result = DwmAsyncMagnSetDesktopColorTransform(v9, v8, (__int128 *)&gMagEffectIdentity);
  }
  if ( *(_QWORD *)(a2 + 232) )
  {
    v10 = **v6;
    v11 = *v10;
    v12 = (void *)ReferenceDwmApiPort(v10);
    result = DwmAsyncMagnSetDesktopTransform(v12, v11, (__int64 *)&gOneDouble, 0, 0);
  }
  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    for ( j = (__int64 *)i[5]; j != i + 5; j = (__int64 *)*j )
    {
      *((_DWORD *)j + 4) |= 0x20u;
      v14 = (__int64 *)j[3];
      if ( v14 != (__int64 *)-1LL )
      {
        v15 = **v6;
        v16 = *v15;
        if ( v14 )
        {
          v17 = *v14;
        }
        else
        {
          v17 = 0LL;
        }
        v18 = (void *)ReferenceDwmApiPort(v15);
        result = DwmAsyncMagnDestroy(v18, v17, v16);
      }
    }
  }
  return result;
}
