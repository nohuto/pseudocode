/*
 * XREFs of FlIfpAllocateIsolationInterface
 * Callers:
 *     FlIfCreateIsolationInterface
 *     FlIfpQueryIsolationInterfaceInfo
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 */

_QWORD *__fastcall FlIfpAllocateIsolationInterface(PVOID a1, __int128 *a2, unsigned int a3, __int64 a4)
{
  char *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rsi
  __int128 v11; // xmm0
  PVOID *i; // rdi
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-28h] BYREF

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v8 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x250uLL, 'gnlF', &ExtendedParameters, 1u);
  v10 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 2) = a1;
    v11 = *a2;
    *((_DWORD *)v8 + 10) = a3;
    *((_QWORD *)v8 + 6) = a4;
    *(_OWORD *)(v8 + 24) = v11;
    for ( i = (PVOID *)qword_1C021DE88; i != &qword_1C021DE88; i = (PVOID *)*i )
    {
      if ( a1 < i[2] )
      {
        break;
      }
      if ( a1 == i[2] )
      {
        v13 = memcmp(a2, i + 3, 0x10uLL);
        if ( v13 < 0 || !v13 && a3 < *((_DWORD *)i + 10) )
        {
          break;
        }
      }
    }
    v14 = (__int64 *)i[1];
    v15 = *v14;
    if ( *(__int64 **)(*v14 + 8) != v14 )
    {
      __fastfail(3u);
    }
    *v10 = v15;
    v10[1] = v14;
    *(_QWORD *)(v15 + 8) = v10;
    *v14 = (__int64)v10;
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v9,
      L"isolation interface (FLNG)");
  }
  ExReleaseResourceLite(&Resource);
  return v10;
}
