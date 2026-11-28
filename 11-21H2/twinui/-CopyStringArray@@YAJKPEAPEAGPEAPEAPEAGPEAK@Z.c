/*
 * XREFs of ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x18037E798
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18037E614 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18037E864 (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x18037EAD4 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CopyStringArray(void *a1, unsigned __int16 **a2, unsigned __int16 ***a3, unsigned int *a4)
{
  unsigned int v4; // esi
  int v8; // ebx
  unsigned int i; // ebp
  unsigned __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]

  v4 = (unsigned int)a1;
  *a4 = 0;
  *a3 = 0LL;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, (void **)a3);
    if ( v8 >= 0 )
    {
      for ( i = 0; i < v4; ++i )
      {
        v10 = -1LL;
        v11 = a2[i];
        do
          ++v10;
        while ( v11[v10] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>((void *)i, (__int64)&(*a3)[i], v11, v10, v14, (void **)&(*a3)[i]);
        v8 = v12;
        if ( v12 < 0 )
        {
          FreeStringArray(v4, *a3);
          *a3 = 0LL;
          return (unsigned int)v8;
        }
      }
      *a4 = v4;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
