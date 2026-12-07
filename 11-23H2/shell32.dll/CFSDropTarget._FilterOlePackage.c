/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFSDropTarget::_FilterOlePackage(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rcx
  char *v12; // rax
  _QWORD *v13; // r8
  int DefaultEffect; // eax
  unsigned int v16; // [rsp+30h] [rbp-50h]
  STGMEDIUM hMem; // [rsp+40h] [rbp-40h] BYREF
  __int16 v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+68h] [rbp-18h]
  int v21; // [rsp+6Ch] [rbp-14h]
  int v22; // [rsp+70h] [rbp-10h]

  v10 = 1;
  if ( a6 )
  {
    *a6 = 0;
  }
  v19 = 0LL;
  v21 = -1;
  v11 = *((_QWORD *)this + 8);
  v18 = word_18082462C;
  v20 = 1;
  v22 = 1;
  memset(&hMem, 0, sizeof(hMem));
  if ( v11 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v18, &hMem) >= 0 )
  {
    v12 = (char *)GlobalLock(hMem.hBitmap);
    if ( v12 )
    {
      if ( IsEqualGUID(qword_18078CC58, v12 + 4) || IsEqualGUID(qword_18078CC68, v13) )
      {
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 3, DefaultEffect, 0xEu, 0xFu, 0, v16, a7);
        v10 = 0;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
  return v10;
}
