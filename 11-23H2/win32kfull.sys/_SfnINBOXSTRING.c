/*
 * XREFs of ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 * Callers:
 *     SfnINCBOXSTRING
 *     SfnINLBOXSTRING
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     SfnDWORD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 */

unsigned __int8 *__fastcall _SfnINBOXSTRING(
        int a1,
        struct tagWND *a2,
        unsigned int a3,
        ULONG_PTR a4,
        int *a5,
        unsigned __int64 a6,
        __int64 (*a7)(void),
        unsigned int a8,
        struct tagSMS *a9)
{
  __int64 v13; // rcx
  int v14; // ecx
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-18h]

  if ( a2 )
  {
    v13 = *(_QWORD *)a2;
  }
  else
  {
    LODWORD(v13) = 0;
  }
  if ( !HMValidateHandleNoSecure(v13, 1) )
  {
    return 0LL;
  }
  v14 = *((_DWORD *)PtiCurrentShared() + 365);
  if ( v14 == 1 )
  {
    LODWORD(v17) = a8;
    return (unsigned __int8 *)SfnDWORD((__int64 *)a2, a3, a4, (__int64)a5, a6, (__int64)a7, v17, (__int64)a9);
  }
  if ( v14 != 2 )
  {
    return 0LL;
  }
  v16 = 399;
  if ( a1 != 678 )
  {
    v16 = 332;
  }
  if ( a3 == v16 )
  {
    return (unsigned __int8 *)SfnINSTRINGNULL((__int64 *)a2, a3, a4, a5, a6, (__int64)a7, a8, (__int64)a9);
  }
  else
  {
    return SfnINSTRING((__int64 *)a2, a3, a4, a5, a6, (__int64)a7, a8);
  }
}
