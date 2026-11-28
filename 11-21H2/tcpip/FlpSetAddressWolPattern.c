/*
 * XREFs of FlpSetAddressWolPattern @ 0x1C01B74CC
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00922F8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01B7968 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C00AF5BC (FlpNdisRequest.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C0164C28 (RtlStringCbLengthW.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01B72E4 (FlpGenerateWolPatternForAddress.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  ULONG *v4; // rdi
  __int64 v5; // rbx
  int v6; // r15d
  __int16 v10; // r11
  const wchar_t *v12; // r12
  __int16 v13; // r11
  ULONG *v14; // rax
  __int16 v15; // bx
  __int64 v16; // rdx
  int v17; // ebx
  int v18; // eax
  size_t pcbLength[2]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v20; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v20 = 0;
  v6 = 0;
  pcbLength[0] = 0LL;
  if ( a3 == -50265846 )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
      return 3221225473LL;
    v12 = L"ARP Bitmap";
    if ( v10 != 2 )
      v12 = L"ND Bitmap";
    if ( RtlStringCbLengthW(v12, 0x82uLL, pcbLength) >= 0 )
    {
      v14 = FlpGenerateWolPatternForAddress(a1, v13, (IN6_ADDR *)(a4 + 16), &v20);
      v4 = v14;
      if ( v14 )
      {
        v15 = pcbLength[0];
        memmove((char *)v14 + 18, v12, pcbLength[0] + 2);
        v16 = v20;
        *((_WORD *)v4 + 8) = v15;
        v5 = (__int64)v4;
        v6 = (((unsigned __int64)(v16 + 31) >> 3) & 0xFFFFFFFC) + v16 + 196;
        if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
          ++v4[2];
      }
    }
  }
  else
  {
    v5 = a4 + 52;
    v6 = 4;
  }
  if ( (*(_BYTE *)(a4 + 48) & 8) != 0 )
  {
    v17 = 0;
    goto LABEL_25;
  }
  if ( v5 )
  {
    v18 = FlpNdisRequest(a1, 0, 1u, a3, v5, v6, 0LL);
    v17 = v18;
    if ( a3 == -50265846 )
    {
      if ( v18 )
      {
        if ( v18 >= 0 )
          v17 = -1073741823;
      }
      else
      {
        *(_DWORD *)(a4 + 52) = v4[37];
      }
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    if ( v17 >= 0 )
      goto LABEL_25;
  }
  else
  {
    v17 = -1073741670;
  }
  if ( a3 == -50265846 )
  {
LABEL_26:
    FlpDereferenceWolProviderInterface(a1);
    return NdisConvertNdisStatusToNtStatus((unsigned int)v17);
  }
LABEL_25:
  if ( a3 == -50265845 )
    goto LABEL_26;
  return NdisConvertNdisStatusToNtStatus((unsigned int)v17);
}
