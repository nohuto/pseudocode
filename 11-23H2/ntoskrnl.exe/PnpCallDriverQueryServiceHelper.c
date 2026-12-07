/*
 * XREFs of PnpCallDriverQueryServiceHelper
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipCallDriverAddDeviceQueryRoutine
 *     RtlULongSub
 */

__int64 __fastcall PnpCallDriverQueryServiceHelper(
        PVOID *a1,
        ULONG *a2,
        int a3,
        __int64 a4,
        const wchar_t *a5,
        void *a6,
        char a7,
        int a8,
        char a9,
        __int64 *a10)
{
  char v10; // r15
  void *v11; // rdi
  const wchar_t *v12; // rsi
  int v15; // ecx
  unsigned int v17; // r13d
  __int64 *v18; // r8
  int ObjectProperty; // eax
  int v20; // ecx
  int v22; // r10d
  ULONG v23; // r9d
  const WCHAR *v24; // rbx
  char v25; // si
  int v26; // r14d
  __int64 v27; // rdi
  unsigned int v28; // edi
  unsigned int v29; // edx
  SIZE_T v30; // rdx
  __int64 *Pool2; // rax
  int InstallerClassRegProp; // eax
  __int64 v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+60h] [rbp-10h] BYREF
  int v35[3]; // [rsp+64h] [rbp-Ch] BYREF
  ULONG ulMinuend; // [rsp+C8h] [rbp+58h] BYREF

  v10 = a7;
  v11 = a6;
  v12 = a5;
  v34 = 0;
  v15 = *a2;
  ulMinuend = *a2;
  v17 = 0;
  v18 = (__int64 *)*a1;
  v35[0] = 0;
  if ( a4 )
  {
    v17 = (a7 != 0) + 1;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a5,
                       v17,
                       (__int64)a6,
                       0LL,
                       a4,
                       v35,
                       v18,
                       v15,
                       &ulMinuend,
                       0);
  }
  else if ( a7 )
  {
    ObjectProperty = CmGetInstallerClassRegProp(*(__int64 *)&PiPnpRtlCtx, (__int64)a5, a6, a3, &v34, v18, &ulMinuend);
  }
  else
  {
    ObjectProperty = CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, a5, a6, a3, &v34, v18, &ulMinuend, 0);
  }
  v20 = ObjectProperty;
  if ( ObjectProperty == -1073741789 )
  {
    ExFreePoolWithTag(*a1, 0);
    v30 = ulMinuend;
    *a2 = ulMinuend;
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v30, 'nepP');
    *a1 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( a4 )
    {
      v20 = PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)v12,
              v17,
              (__int64)v11,
              0LL,
              a4,
              v35,
              Pool2,
              ulMinuend,
              &ulMinuend,
              0);
    }
    else
    {
      if ( v10 )
      {
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v12,
                                  v11,
                                  a3,
                                  &v34,
                                  Pool2,
                                  &ulMinuend);
      }
      else
      {
        InstallerClassRegProp = CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v12, v11, a3, &v34, Pool2, &ulMinuend, 0);
      }
      v20 = InstallerClassRegProp;
    }
  }
  if ( v20 >= 0 )
  {
    if ( a4 )
    {
      if ( v35[0] == 8210 )
      {
        v34 = 7;
        goto LABEL_14;
      }
      if ( v35[0] != 18 )
      {
        v22 = 0;
        v34 = 0;
        goto LABEL_9;
      }
      v22 = 1;
      v34 = 1;
    }
    else
    {
      v22 = v34;
    }
    if ( v22 != 7 )
    {
LABEL_9:
      LOBYTE(v33) = a9;
      return (unsigned int)PipCallDriverAddDeviceQueryRoutine(v22, (const WCHAR *)*a1, ulMinuend, a10, a8, v33);
    }
LABEL_14:
    if ( *a2 < 2 )
    {
      return (unsigned int)-1073741823;
    }
    v23 = ulMinuend;
    if ( ulMinuend < 2 )
    {
      return (unsigned int)-1073741823;
    }
    else
    {
      v24 = (const WCHAR *)*a1;
      if ( *(_WORD *)*a1 )
      {
        v25 = a9;
        v26 = a8;
        while ( 1 )
        {
          v27 = -1LL;
          do
          {
            ++v27;
          }
          while ( v24[v27] );
          v28 = v27 + 1;
          if ( RtlULongSub(v23, 2 * v28, &ulMinuend) < 0 )
          {
            break;
          }
          LOBYTE(v33) = v25;
          v20 = PipCallDriverAddDeviceQueryRoutine(1, v24, v29, a10, v26, v33);
          if ( v20 >= 0 )
          {
            v23 = ulMinuend;
            if ( ulMinuend >= 2 )
            {
              v24 += v28;
              if ( *v24 )
              {
                continue;
              }
            }
          }
          return (unsigned int)v20;
        }
        return 0;
      }
    }
  }
  return (unsigned int)v20;
}
