/*
 * XREFs of VrpPreOpenOrCreate
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmAllocateExtraParameter
 *     CmpFindExtraParameterInBlock
 *     CmpFreeExtraParameter
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_Servicing_MemoryLeakInVrpPreOpenOrCreate__private_IsEnabledDeviceUsage
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     VrpBuildKeyPath
 *     VrpGetNextToken
 *     VrpTranslatePath
 */

__int64 __fastcall VrpPreOpenOrCreate(UNICODE_STRING ***a1, void *a2)
{
  UNICODE_STRING **v2; // rsi
  UNICODE_STRING *v3; // r12
  PCUNICODE_STRING v4; // rbx
  UNICODE_STRING *Pool2; // r14
  UNICODE_STRING *v6; // r13
  UNICODE_STRING *v7; // rdi
  char *ExtraParameter; // r15
  const UNICODE_STRING *v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  PVOID v12; // r13
  int v13; // eax
  int v14; // r12d
  PCUNICODE_STRING v15; // r8
  wchar_t *v16; // rax
  char *v17; // rdx
  UNICODE_STRING v18; // xmm0
  UNICODE_STRING ***v19; // r12
  int ExtraParameterInBlock; // eax
  __int64 v21; // rcx
  _QWORD *v22; // r11
  _QWORD *v23; // rax
  wchar_t *Buffer; // rcx
  bool v25; // zf
  UNICODE_STRING *v26; // rax
  UNICODE_STRING v27; // xmm1
  int v28; // eax
  UNICODE_STRING v29; // xmm0
  UNICODE_STRING *v30; // rax
  UNICODE_STRING v31; // xmm0
  UNICODE_STRING v32; // xmm1
  int v33; // eax
  UNICODE_STRING ***v34; // r12
  UNICODE_STRING v35; // xmm1
  UNICODE_STRING v36; // xmm0
  UNICODE_STRING *v37; // rax
  PCUNICODE_STRING v38; // r8
  int Length; // ecx
  PCUNICODE_STRING v40; // r8
  PCUNICODE_STRING v41; // r8
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v47; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING ***v48; // [rsp+88h] [rbp-78h]
  UNICODE_STRING *v49; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING String1; // [rsp+98h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A8h] [rbp-58h]
  __int64 v52[2]; // [rsp+B0h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v54; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v55; // [rsp+F0h] [rbp-10h]
  __int64 v56; // [rsp+F8h] [rbp-8h]
  wchar_t *v57; // [rsp+100h] [rbp+0h]
  _DWORD v58[2]; // [rsp+108h] [rbp+8h] BYREF
  __int64 *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]

  v2 = *a1;
  Object = a2;
  v48 = a1;
  LODWORD(v43) = 0;
  v3 = v2[1];
  v4 = *v2;
  Pool2 = 0LL;
  v6 = v2[11];
  v7 = 0LL;
  v49 = v3;
  ExtraParameter = 0LL;
  DestinationString = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  *(_OWORD *)v52 = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v9 = 0LL;
  if ( !v4->Length || *v4->Buffer != 92 )
  {
    if ( !v6 )
    {
      goto LABEL_8;
    }
    v9 = (const UNICODE_STRING *)((unsigned __int64)&v6[1] & -(__int64)(v6 != 0LL));
  }
  v10 = VrpBuildKeyPath(v9, *v2, &DestinationString);
  if ( v10 >= 0 )
  {
    v45 = 0LL;
    String1 = 0LL;
    VrpGetNextToken(&DestinationString.Length, &v45, (__int64)&String1);
    if ( RtlEqualUnicodeString(&String1, &VrpRegistryString, 1u) )
    {
      VrpGetNextToken(&DestinationString.Length, &v45, (__int64)&String1);
      if ( RtlEqualUnicodeString(&String1, &VrpWcString, 1u) )
      {
        v10 = -1073741790;
        goto LABEL_18;
      }
    }
    LODWORD(v45) = 0;
    v11 = (__int64)v6;
    v12 = Object;
    v13 = VrpTranslatePath((char *)Object, v3, v11, &DestinationString, &v47, &v44, (__int64)v52, (int *)&v43, &v45);
    v10 = v13;
    if ( v13 == -1073741772 )
    {
      v6 = 0LL;
      v10 = 0;
LABEL_12:
      v7 = (UNICODE_STRING *)v44;
      goto LABEL_19;
    }
    if ( v13 < 0 )
    {
LABEL_17:
      v7 = (UNICODE_STRING *)v44;
      goto LABEL_18;
    }
    v14 = v43;
    if ( (v43 & 4) != 0 )
    {
      ExtraParameter = CmAllocateExtraParameter();
      if ( ExtraParameter )
      {
        ObfReferenceObjectWithTag(v12, 'geRV');
        v18 = DestinationString;
        *(_QWORD *)ExtraParameter = v12;
        *((_DWORD *)ExtraParameter + 2) = v14 & 0xFFFFFFFB;
        *((UNICODE_STRING *)ExtraParameter + 1) = v18;
        RtlInitUnicodeString(&DestinationString, 0LL);
        v19 = v48;
        ExtraParameterInBlock = CmpFindExtraParameterInBlock(v48[2], (_QWORD *)ExtraParameter - 4, &v49);
        v6 = 0LL;
        v10 = ExtraParameterInBlock;
        if ( ExtraParameterInBlock < 0 )
        {
          if ( ExtraParameterInBlock == -1073741772 )
          {
            v23 = *(_QWORD **)(v21 + 8);
            if ( *v23 != v21 )
            {
              __fastfail(3u);
            }
            *v22 = v21;
            ExtraParameter = 0LL;
            v22[1] = v23;
            *v23 = v22;
            *(_QWORD *)(v21 + 8) = v22;
            Buffer = (*v2)->Buffer;
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 'geRV');
            }
            **v2 = v47;
            RtlInitUnicodeString(&v47, 0LL);
            *((_DWORD *)v19 + 3) = 872;
            v10 = -1073740541;
          }
        }
        else
        {
          v10 = -1073741771;
        }
        goto LABEL_12;
      }
      v10 = -1073741670;
      goto LABEL_17;
    }
    v7 = (UNICODE_STRING *)v44;
    *(_WORD *)(v44 + 50) = v49[3].MaximumLength;
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'geRV');
    if ( !Pool2 )
    {
      v10 = -1073741670;
      goto LABEL_18;
    }
    v25 = (unsigned int)Feature_Servicing_MemoryLeakInVrpPreOpenOrCreate__private_IsEnabledDeviceUsage() == 0;
    v26 = v2[1];
    if ( v25 )
    {
      v2[10] = Pool2;
      *(_QWORD *)&Pool2->Length = v26;
      Pool2[1] = **v2;
      v31 = DestinationString;
      v32 = *v2[14];
      v33 = v45;
      *(_DWORD *)&Pool2[4].Length = v14;
      v34 = v48;
      Pool2[2] = v32;
      v35 = *(UNICODE_STRING *)v52;
      Pool2[3] = v31;
      *((_DWORD *)v34 + 2) = v33;
      v36 = v47;
      Pool2->Buffer = (wchar_t *)v12;
      v37 = *v2;
      v2[1] = v7;
      *v37 = v36;
      *v2[14] = v35;
      goto LABEL_18;
    }
    *(_QWORD *)&Pool2->Length = v26;
    Pool2[1] = **v2;
    v27 = *v2[14];
    Pool2[3] = DestinationString;
    Pool2[2] = v27;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v28 = v45;
    v29 = v47;
    *(_DWORD *)&Pool2[4].Length = v14;
    *((_DWORD *)v48 + 2) = v28;
    Pool2->Buffer = (wchar_t *)v12;
    v6 = 0LL;
    v30 = *v2;
    v2[10] = Pool2;
    Pool2 = 0LL;
    v2[1] = v7;
    v7 = 0LL;
    *v30 = v29;
    RtlInitUnicodeString(&v47, 0LL);
    *v2[14] = *(UNICODE_STRING *)v52;
LABEL_8:
    v10 = (int)v6;
    goto LABEL_19;
  }
LABEL_18:
  v6 = 0LL;
LABEL_19:
  if ( !(unsigned int)Feature_Servicing_MemoryLeakInVrpPreOpenOrCreate__private_IsEnabledDeviceUsage() )
  {
    if ( v10 >= 0 )
    {
      goto LABEL_68;
    }
    if ( v10 == -1073740541 )
    {
      if ( (unsigned int)dword_140C04420 <= 5 || !tlgKeywordOn((__int64)&dword_140C04420, 0LL) )
      {
        goto LABEL_60;
      }
      v40 = (PCUNICODE_STRING)&EmptyUnicodeString;
      if ( (UNICODE_STRING *)(*v2)->Buffer != v6 )
      {
        v40 = *v2;
      }
      Length = v40->Length;
      v16 = v40->Buffer;
      v55 = v58;
      v17 = byte_14003A640;
      LODWORD(v43) = -1073740541;
      goto LABEL_58;
    }
    if ( (unsigned int)dword_140C04420 <= 2 || !tlgKeywordOn((__int64)&dword_140C04420, 0LL) )
    {
      goto LABEL_60;
    }
    v41 = (PCUNICODE_STRING)&EmptyUnicodeString;
    if ( (UNICODE_STRING *)(*v2)->Buffer != v6 )
    {
      v41 = *v2;
    }
    Length = v41->Length;
    v16 = v41->Buffer;
    v55 = v58;
    v17 = &byte_14003A67F;
LABEL_57:
    LODWORD(v43) = v10;
LABEL_58:
    v58[0] = Length;
LABEL_59:
    v57 = v16;
    v56 = 2LL;
    v59 = &v43;
    v58[1] = (_DWORD)v6;
    v60 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C04420, (unsigned __int8 *)v17, &ActivityId, 0LL, 5u, &v54);
    goto LABEL_60;
  }
  if ( v10 < 0 )
  {
    if ( v10 == -1073740541 )
    {
      if ( (unsigned int)dword_140C04420 <= 5 || !tlgKeywordOn((__int64)&dword_140C04420, 0LL) )
      {
        goto LABEL_60;
      }
      v15 = (PCUNICODE_STRING)&EmptyUnicodeString;
      if ( (UNICODE_STRING *)(*v2)->Buffer != v6 )
      {
        v15 = *v2;
      }
      v16 = v15->Buffer;
      v58[0] = v15->Length;
      v17 = byte_14003A791;
      v55 = v58;
      LODWORD(v43) = -1073740541;
      goto LABEL_59;
    }
    if ( (unsigned int)dword_140C04420 <= 2 || !tlgKeywordOn((__int64)&dword_140C04420, 0LL) )
    {
      goto LABEL_60;
    }
    v38 = (PCUNICODE_STRING)&EmptyUnicodeString;
    if ( (UNICODE_STRING *)(*v2)->Buffer != v6 )
    {
      v38 = *v2;
    }
    Length = v38->Length;
    v16 = v38->Buffer;
    v55 = v58;
    v17 = (char *)word_14003A4A2;
    goto LABEL_57;
  }
LABEL_60:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'geRV');
  }
  if ( v47.Buffer )
  {
    ExFreePoolWithTag(v47.Buffer, 'geRV');
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 'geRV');
  }
LABEL_68:
  if ( ExtraParameter )
  {
    CmpFreeExtraParameter((_QWORD *)ExtraParameter - 6);
  }
  return (unsigned int)v10;
}
