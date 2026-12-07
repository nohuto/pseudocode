/*
 * XREFs of IppUpdateIpsServiceChainsForClient
 * Callers:
 *     IpAttachIpsClient
 *     IppDetachIpsClientCompleteWorkerRoutine
 * Callees:
 *     IppDereferenceInterface
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppGetNextInterface
 *     IppInsertIpsClientToServiceChain
 *     IppRemoveIpsClientFromServiceChain
 *     WPP_SF_DS
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  __int64 *i; // rdx
  __int64 *v9; // rsi
  unsigned int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  _QWORD *NextInterface; // rax
  _DWORD *v15; // rbx
  unsigned int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  inserted = 0;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Au, a3, (const wchar_t *)(a1 + 28), a2);
  }
  for ( i = 0LL; ; i = &v20 )
  {
    NextInterface = IppGetNextInterface(*(_QWORD *)(a1 + 16), i);
    v15 = NextInterface;
    if ( !NextInterface )
    {
      break;
    }
    v9 = (__int64 *)NextInterface[12];
    v20 = NextInterface[2];
    if ( v9 )
    {
      v10 = *(_DWORD *)(v3 + 4);
      v11 = v3 + 8;
      v12 = 0LL;
      if ( v10 )
      {
        while ( 1 )
        {
          v13 = v9[3] - *(_QWORD *)v11;
          if ( !v13 )
          {
            v13 = v9[4] - *(_QWORD *)(v11 + 8);
          }
          if ( !v13 )
          {
            break;
          }
          v11 += 20LL;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= v10 )
          {
            goto LABEL_14;
          }
        }
        v16 = *(_DWORD *)(v11 + 16);
        IppDisableIpsServiceChain(v11, (__int64)v9);
        if ( a2 )
        {
          inserted = IppInsertIpsClientToServiceChain((__int64)v15, v9, a1, v16, 0LL);
        }
        else
        {
          IppRemoveIpsClientFromServiceChain((__int64)v15, v9, a1, 0LL);
        }
        IppEnableIpsServiceChain(v17, (__int64)v9);
        if ( inserted < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            LODWORD(v19) = v15[2];
            WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x1Bu, v18, (const wchar_t *)(a1 + 28), v19, inserted);
          }
          IppDereferenceInterface(v15);
          return (unsigned int)inserted;
        }
      }
      else
      {
LABEL_14:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
        {
          WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x1Cu, v12, *((_DWORD *)NextInterface + 2), (const wchar_t *)(a1 + 28));
        }
      }
    }
    IppDereferenceInterface(v15);
  }
  return (unsigned int)inserted;
}
