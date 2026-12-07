/*
 * XREFs of ?Copy@CAppAudioSessionId@@QEAAJAEBV1@@Z
 * Callers:
 *     ?Copy@CAudioSessionInstanceId@@QEAAJAEBV1@@Z
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppAudioSessionId::Copy(CAppAudioSessionId *this, const struct CAppAudioSessionId *a2)
{
  char *v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // r14
  char *v8; // rdx
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // r15
  const void **v12; // r14
  char *v13; // rdx
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *v16; // rsi

  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  v4 = *(char **)a2;
  v5 = (volatile signed __int32 *)(v4 - 24);
  v6 = (volatile signed __int32 *)(*(_QWORD *)this - 24LL);
  if ( v4 - 24 != (char *)v6 )
  {
    if ( *((int *)v6 + 4) >= 0 && *(_QWORD *)v5 == *(_QWORD *)v6 )
    {
      v7 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v5, (__int64)v4);
      if ( _InterlockedExchangeAdd(v6 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v6 + 8LL))(*(_QWORD *)v6, v6);
      }
      *(_QWORD *)this = v7 + 6;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)this, v4, *((unsigned int *)v4 - 4));
    }
  }
  v8 = (char *)*((_QWORD *)a2 + 1);
  v9 = (volatile signed __int32 *)(v8 - 24);
  v10 = (volatile signed __int32 *)(*((_QWORD *)this + 1) - 24LL);
  if ( v8 - 24 != (char *)v10 )
  {
    if ( *((int *)v10 + 4) >= 0 && *(_QWORD *)v9 == *(_QWORD *)v10 )
    {
      v11 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v9, (__int64)v8);
      if ( _InterlockedExchangeAdd(v10 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10, v10);
      }
      *((_QWORD *)this + 1) = v11 + 6;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((const void **)this + 1, v8, *((unsigned int *)v8 - 4));
    }
  }
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  v12 = (const void **)((char *)this + 32);
  v13 = (char *)*((_QWORD *)a2 + 4);
  v14 = (volatile signed __int32 *)(v13 - 24);
  v15 = (volatile signed __int32 *)(*((_QWORD *)this + 4) - 24LL);
  if ( v13 - 24 != (char *)v15 )
  {
    if ( *((int *)v15 + 4) >= 0 && *(_QWORD *)v14 == *(_QWORD *)v15 )
    {
      v16 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v14, (__int64)v13);
      if ( _InterlockedExchangeAdd(v15 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15, v15);
      }
      *v12 = (const void *)(v16 + 6);
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString(v12, v13, *((unsigned int *)v13 - 4));
    }
  }
  return 0LL;
}
