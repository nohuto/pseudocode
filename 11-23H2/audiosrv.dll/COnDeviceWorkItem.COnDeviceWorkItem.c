/*
 * XREFs of ??0COnDeviceWorkItem@@QEAA@PEBGW4ONDEVICE_WORK_ITEM_TYPE@@@Z
 * Callers:
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGU_tagpropertykey@@@Z
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@K@Z
 *     ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall COnDeviceWorkItem::COnDeviceWorkItem(__int64 a1, _WORD *a2, int a3)
{
  char *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r15
  char *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rax
  ATL::CStringData *v15; // rcx
  __int64 v16; // rbx

  *(_QWORD *)a1 = &COnDeviceWorkItem::`vftable';
  *(_QWORD *)(a1 + 8) = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
  if ( a2 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    if ( (_DWORD)v7 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      v9 = *(unsigned int *)(v8 - 16);
      v10 = ((__int64)a2 - v8) >> 1;
      if ( ((1 - *(_DWORD *)(v8 - 8)) | (*(_DWORD *)(v8 - 12) - (int)v7)) < 0 )
      {
        ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)(a1 + 8), v7);
      }
      v11 = *(char **)(a1 + 8);
      v12 = 2LL * (int)v7;
      if ( v10 <= v9 )
      {
        v5 = &v11[2 * v10];
        if ( !v12 )
        {
          goto LABEL_11;
        }
        if ( v11 && v5 )
        {
          memmove_0(v11, v5, 2LL * (int)v7);
          goto LABEL_11;
        }
      }
      else
      {
        if ( !v12 )
        {
          goto LABEL_11;
        }
        if ( v11 )
        {
          memcpy_0(v11, a2, 2LL * (int)v7);
          goto LABEL_11;
        }
      }
      *(_DWORD *)_o__errno(v11, v5, v6) = 22;
      invalid_parameter_noinfo();
LABEL_11:
      if ( (int)v7 < 0 || (v13 = *(_QWORD *)(a1 + 8), (int)v7 > *(_DWORD *)(v13 - 12)) )
      {
        ATL::AtlThrowImpl(-2147024809);
      }
      *(_DWORD *)(v13 - 16) = v7;
      *(_WORD *)(v12 + *(_QWORD *)(a1 + 8)) = 0;
      goto LABEL_14;
    }
  }
  v15 = (ATL::CStringData *)(*(_QWORD *)(a1 + 8) - 24LL);
  v16 = *(_QWORD *)v15;
  if ( *((_DWORD *)v15 + 2) )
  {
    if ( *((int *)v15 + 4) >= 0 )
    {
      ATL::CStringData::Release(v15);
      *(_QWORD *)(a1 + 8) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((__int64 *)(a1 + 8), 0);
    }
  }
LABEL_14:
  *(_DWORD *)(a1 + 16) = a3;
  return a1;
}
