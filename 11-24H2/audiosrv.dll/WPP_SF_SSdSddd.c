/*
 * XREFs of WPP_SF_SSdSddd
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSdSddd(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  const wchar_t *v7; // r8
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // rcx
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v16; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  const wchar_t *v18; // [rsp+E0h] [rbp+38h]
  __int64 v19; // [rsp+E8h] [rbp+40h] BYREF
  va_list va1; // [rsp+E8h] [rbp+40h]
  __int64 v21; // [rsp+F0h] [rbp+48h] BYREF
  va_list va2; // [rsp+F0h] [rbp+48h]
  va_list va3; // [rsp+F8h] [rbp+50h] BYREF

  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v16 = va_arg(va1, _QWORD);
  v18 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v5 = v18;
  v6 = -1LL;
  v7 = a5;
  v9 = 10LL;
  if ( v18 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v18[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !v18 )
  {
    v5 = L"NULL";
  }
  if ( a5 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( a5[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10LL;
  }
  if ( !a5 )
  {
    v7 = L"NULL";
  }
  v14 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v9 = 2 * v6 + 2;
    v14 = a4 == 0LL;
  }
  if ( v14 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids,
           18LL,
           a4,
           v9,
           v7,
           v13,
           va,
           4LL,
           v5,
           v11,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
