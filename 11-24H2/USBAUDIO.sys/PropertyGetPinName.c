/*
 * XREFs of PropertyGetPinName
 * Callers:
 *     <none>
 * Callees:
 *     RegistryReadName
 *     RtlStringCchCopyNW
 */

__int64 __fastcall PropertyGetPinName(_IRP *a1, __int64 a2, wchar_t *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 Length; // rdi
  PKSFILTER FilterFromIrp; // rax
  const KSFILTER_DESCRIPTOR *Descriptor; // r8
  __int64 v10; // rdx
  __int64 Context; // rsi
  unsigned int v12; // eax
  const KSPIN_DESCRIPTOR_EX *PinDescriptors; // r10
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // r11
  __int64 v18; // rcx
  const GUID *v19; // rdx
  NTSTATUS v20; // eax
  ULONG v22; // eax
  int v23; // edx
  unsigned __int64 v24; // r10
  ULONG v25; // [rsp+60h] [rbp+8h] BYREF

  v6 = -1073741275;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  v25 = 0;
  FilterFromIrp = KsGetFilterFromIrp(a1);
  if ( !FilterFromIrp )
  {
    return v6;
  }
  Descriptor = FilterFromIrp->Descriptor;
  v10 = *(unsigned int *)(a2 + 24);
  if ( (unsigned int)v10 >= FilterFromIrp->Descriptor->PinDescriptorsCount )
  {
    return v6;
  }
  Context = (__int64)FilterFromIrp->Context;
  v12 = 0;
  PinDescriptors = Descriptor->PinDescriptors;
  v14 = 22 * v10;
  v15 = *(_QWORD *)(Context + 16);
  v16 = *(_DWORD *)(v15 + 192);
  v17 = *(_QWORD *)(v15 + 200);
  if ( v16 )
  {
    do
    {
      if ( *(_DWORD *)(v17 + 84) == (_DWORD)v10 )
      {
        break;
      }
      v17 += 168LL;
      ++v12;
    }
    while ( v12 < v16 );
    if ( v12 < v16 )
    {
      v18 = *(unsigned __int16 *)(v17 + 112);
      if ( (_WORD)v18 )
      {
        if ( (_DWORD)Length )
        {
          v22 = v18 + 2;
          if ( v18 + 2 >= Length )
          {
            v22 = Length;
          }
          v25 = v22;
          v6 = RtlStringCchCopyNW(
                 a3,
                 Length >> 1,
                 *(STRSAFE_PCNZWCH *)(v17 + 120),
                 (unsigned __int64)*(unsigned __int16 *)(v17 + 112) >> 1);
          if ( (v6 & 0x80000000) != 0 )
          {
            goto LABEL_18;
          }
        }
        else
        {
          v25 = v18 + 2;
        }
        v6 = (unsigned int)Length < *(unsigned __int16 *)(v17 + 112) ? 0x80000005 : 0;
LABEL_12:
        a1->IoStatus.Information = v25;
        return v6;
      }
    }
  }
  v19 = (&PinDescriptors->PinDescriptor.Name)[v14];
  if ( v19 || (v19 = (&PinDescriptors->PinDescriptor.Category)[v14]) != 0LL )
  {
    v20 = RegistryReadName(Context, v19, Length, a3, &v25);
  }
  else
  {
    v23 = *(_DWORD *)(v15 + 32);
    if ( !(_DWORD)Length )
    {
      return v6;
    }
    v24 = Length;
    if ( 2 * (unsigned __int64)(unsigned int)(v23 + 1) < Length )
    {
      LODWORD(Length) = 2 * v23 + 2;
    }
    v25 = Length;
    v20 = RtlStringCchCopyNW(a3, v24 >> 1, *(STRSAFE_PCNZWCH *)(v15 + 24), *(unsigned int *)(v15 + 32));
  }
  v6 = v20;
  if ( v20 >= 0 )
  {
    goto LABEL_12;
  }
LABEL_18:
  if ( v6 == -2147483643 || v6 == -1073741789 )
  {
    goto LABEL_12;
  }
  return v6;
}
