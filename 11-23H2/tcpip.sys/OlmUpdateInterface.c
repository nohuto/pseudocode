/*
 * XREFs of OlmUpdateInterface
 * Callers:
 *     TcpNlClientUpdateInterface
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     OlmDisableRscOnInterface
 *     OlmProcessRscStateChange
 *     OlmTryToEnableRscOnInterface
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  __int64 v9; // rax
  unsigned int v10; // eax
  KIRQL v11; // bp
  unsigned int v12; // r8d
  int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // edx

  v4 = *(_QWORD *)(a2 + 24);
  if ( !v4 )
  {
    return;
  }
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v4 + 100), (unsigned int)(a4 - 1) > 1);
  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
  {
    *(_OWORD *)(v4 + 168) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v4 + 168) )
    {
      if ( *(_DWORD *)(v4 + 176) < 2u )
      {
        *(_DWORD *)(v4 + 176) = 2;
      }
      v14 = *(_DWORD *)(v4 + 172);
      if ( v14 >= 0x5A )
      {
        if ( v14 + 260 > 0xFFFF )
        {
          *(_DWORD *)(v4 + 172) = 65275;
        }
      }
      else
      {
        *(_DWORD *)(v4 + 172) = 0;
      }
    }
    else
    {
      *(_OWORD *)(v4 + 168) = 0LL;
    }
    v9 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 184) = *(_QWORD *)v9;
    v10 = *(_DWORD *)(v9 + 8);
    *(_DWORD *)(v4 + 192) = v10;
    if ( *(_DWORD *)(v4 + 184) )
    {
      if ( v10 < 2 )
      {
        *(_DWORD *)(v4 + 192) = 2;
      }
      v15 = *(_DWORD *)(v4 + 188);
      if ( v15 >= 0x5A )
      {
        if ( v15 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v4 + 188) = 524020;
        }
      }
      else
      {
        *(_DWORD *)(v4 + 188) = 0;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 184) = 0LL;
      *(_DWORD *)(v4 + 192) = 0;
    }
  }
  else if ( v8 == 23 )
  {
    *(_OWORD *)(v4 + 196) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v4 + 196) )
    {
      if ( *(_DWORD *)(v4 + 204) < 2u )
      {
        *(_DWORD *)(v4 + 204) = 2;
      }
      v16 = *(_DWORD *)(v4 + 200);
      if ( v16 >= 0x46 )
      {
        if ( v16 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v4 + 200) = 524020;
        }
      }
      else
      {
        *(_DWORD *)(v4 + 200) = 0;
      }
    }
    else
    {
      *(_OWORD *)(v4 + 196) = 0LL;
    }
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  v12 = *(_DWORD *)(v4 + 216);
  v13 = *(unsigned __int8 *)(a3 + 8);
  if ( *(_WORD *)(a1 + 24) != 2 )
  {
    if ( ((v12 >> 9) & 1) == v13 )
    {
      goto LABEL_9;
    }
    v17 = ((unsigned __int16)v12 ^ (unsigned __int16)((_WORD)v13 << 9)) & 0x200;
LABEL_35:
    *(_DWORD *)(v4 + 216) = v12 ^ v17;
    if ( *(_BYTE *)(a3 + 8) )
    {
      OlmDisableRscOnInterface(v4, 7);
    }
    else
    {
      OlmTryToEnableRscOnInterface(v4);
    }
    if ( (unk_1C0222702 & 4) != 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_INTERFACE_RSC_STATE_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v4 + 100),
        (*(_DWORD *)(v4 + 216) & 0x40) != 0,
        *(_DWORD *)(v4 + 148),
        (*(_DWORD *)(v4 + 216) & 0x80) != 0,
        *(_DWORD *)(v4 + 152),
        3);
    }
    goto LABEL_9;
  }
  if ( ((v12 >> 8) & 1) != v13 )
  {
    v17 = ((unsigned __int16)v12 ^ (unsigned __int16)((_WORD)v13 << 8)) & 0x100;
    goto LABEL_35;
  }
LABEL_9:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v11);
  if ( (*(_DWORD *)(v4 + 104) & 1) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 48) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 48) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4, *(_QWORD *)(a2 + 48) + 88LL);
  }
}
