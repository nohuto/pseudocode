/*
 * XREFs of FlpSetAddressWolPattern @ 0x1C01C2DC0
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C008A544 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSetIpAddress @ 0x1C01C3260 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpNdisRequest @ 0x1C009FB68 (FlpNdisRequest.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     RtlStringCbLengthW @ 0x1C0173DAC (RtlStringCbLengthW.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BC758 (FlpDereferenceWolProviderInterface.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01C2BDC (FlpGenerateWolPatternForAddress.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int64 a2, int a3, IN6_ADDR *a4)
{
  ULONG *v4; // rdi
  __int64 v5; // rbx
  int v6; // r12d
  __int16 v10; // r11
  const wchar_t *v12; // r15
  __int16 v13; // r11
  ULONG *v14; // rax
  __int16 v15; // bx
  __int64 v16; // rdx
  USHORT *v17; // r15
  int v18; // ebx
  int v19; // eax
  size_t pcbLength[2]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v21; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v21 = 0;
  v6 = 0;
  pcbLength[0] = 0LL;
  if ( a3 == -50265846 )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
      return 3221225473LL;
    v12 = L"ARP Bitmap";
    if ( v10 != 2 )
      v12 = L"ND Bitmap";
    if ( RtlStringCbLengthW(v12, 0x82uLL, pcbLength) >= 0 )
    {
      v14 = FlpGenerateWolPatternForAddress(a1, v13, a4 + 1, &v21);
      v4 = v14;
      if ( v14 )
      {
        v15 = pcbLength[0];
        memmove((char *)v14 + 18, v12, pcbLength[0] + 2);
        v16 = v21;
        *((_WORD *)v4 + 8) = v15;
        v5 = (__int64)v4;
        v6 = (((unsigned __int64)(v16 + 31) >> 3) & 0xFFFFFFFC) + v16 + 196;
        if ( (a4[3].u.Byte[0] & 4) != 0 )
          ++v4[2];
      }
    }
    v17 = &a4[3].u.Word[2];
  }
  else
  {
    v5 = (__int64)&a4[3].u.Word[2];
    v6 = 4;
    v17 = &a4[3].u.Word[2];
  }
  if ( (a4[3].u.Byte[0] & 8) != 0 )
  {
    v18 = 0;
    goto LABEL_26;
  }
  if ( v5 )
  {
    v19 = FlpNdisRequest(a1, 0, 1, a3, v5, v6, 0LL);
    v18 = v19;
    if ( a3 == -50265846 )
    {
      if ( v19 )
      {
        if ( v19 >= 0 )
          v18 = -1073741823;
      }
      else
      {
        *(_DWORD *)v17 = v4[37];
      }
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    if ( v18 >= 0 )
      goto LABEL_26;
  }
  else
  {
    v18 = -1073741670;
  }
  if ( a3 == -50265846 )
  {
LABEL_27:
    FlpDereferenceWolProviderInterface(a1);
    return NdisConvertNdisStatusToNtStatus((unsigned int)v18);
  }
LABEL_26:
  if ( a3 == -50265845 )
    goto LABEL_27;
  return NdisConvertNdisStatusToNtStatus((unsigned int)v18);
}
