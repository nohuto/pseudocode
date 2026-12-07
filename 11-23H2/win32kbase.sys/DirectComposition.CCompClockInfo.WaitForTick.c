/*
 * XREFs of ?WaitForTick@CCompClockInfo@DirectComposition@@QEBAJIPEBQEAXPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     NtDCompositionWaitForCompositorClock
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DirectComposition::CCompClockInfo::WaitForTick(
        DirectComposition::CCompClockInfo *this,
        unsigned int a2,
        void *const *a3,
        union _LARGE_INTEGER *a4)
{
  __int64 v6; // rdi
  __int64 v8; // rbp
  int v9; // esi
  PVOID *v11; // rbx
  void *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-168h]
  PVOID Object; // [rsp+40h] [rbp-158h] BYREF
  _QWORD v15[32]; // [rsp+50h] [rbp-148h] BYREF

  v6 = a2;
  if ( *((_DWORD *)this + 4) )
  {
    memset(v15, 0, sizeof(v15));
    v8 = 0LL;
    while ( (unsigned int)v8 < (unsigned int)v6 )
    {
      v12 = a3[v8];
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(v12, 0x100000u, 0LL, 1, &Object, 0LL);
      v15[v8] = Object;
      v8 = (unsigned int)(v8 + 1);
      if ( v9 < 0 )
      {
        goto LABEL_5;
      }
    }
    LODWORD(v13) = 1;
    v9 = DxgkWaitForVerticalBlankEventInternal(
           *((unsigned int *)this + 4),
           0LL,
           *((unsigned int *)this + 3),
           (unsigned int)v6,
           (__int64)v15,
           (__int64)a4,
           v13);
LABEL_5:
    if ( (_DWORD)v6 )
    {
      v11 = (PVOID *)v15;
      do
      {
        if ( *v11 )
        {
          ObfDereferenceObject(*v11);
        }
        ++v11;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
