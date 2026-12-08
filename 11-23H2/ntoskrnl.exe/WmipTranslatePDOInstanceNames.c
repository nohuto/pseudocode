/*
 * XREFs of WmipTranslatePDOInstanceNames
 * Callers:
 *     WmipForwardWmiIrp
 * Callees:
 *     IoGetDeviceInstanceName
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     RtlFreeUnicodeString
 */

__int64 __fastcall WmipTranslatePDOInstanceNames(PIRP a1, char a2, int a3, __int64 a4)
{
  struct _IRP *MasterIrp; // r8
  unsigned int v5; // r12d
  NTSTATUS v6; // r10d
  int v7; // r14d
  unsigned int v8; // r14d
  void *v9; // r13
  void *v10; // rbp
  _WORD *v11; // rdi
  struct _IRP *v12; // rsi
  unsigned int v13; // r9d
  ULONG v14; // r15d
  void *v15; // r11
  __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rax
  int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r13
  _DWORD *v23; // r15
  unsigned int v24; // ecx
  unsigned int v25; // ebx
  wchar_t *v26; // rdx
  char *v27; // rbx
  wchar_t *v28; // rdx
  __int64 result; // rax
  struct _IRP *v30; // rcx
  unsigned int Length; // ecx
  unsigned int v32; // r15d
  wchar_t *Buffer; // rdx
  __int64 v34; // rbx
  __int64 v35; // rax
  char v36; // [rsp+20h] [rbp-78h]
  char v37; // [rsp+21h] [rbp-77h]
  unsigned int v38; // [rsp+24h] [rbp-74h]
  int v39; // [rsp+28h] [rbp-70h]
  ULONG v40; // [rsp+2Ch] [rbp-6Ch]
  struct _IRP *v41; // [rsp+30h] [rbp-68h]
  void *v42; // [rsp+38h] [rbp-60h]
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-58h] BYREF

  MasterIrp = a1->AssociatedIrp.MasterIrp;
  v5 = 0;
  v6 = 0;
  v7 = LODWORD(a1->IoStatus.Information) + 1;
  v36 = 0;
  v41 = MasterIrp;
  UnicodeString = 0LL;
  v39 = 0;
  v8 = v7 & 0xFFFFFFFE;
  v37 = 1;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = MasterIrp;
  v13 = 0;
  v38 = 0;
  do
  {
    v14 = 0;
    v40 = 0;
    if ( v12->Flags )
    {
      v15 = 0LL;
      v42 = 0LL;
      while ( 1 )
      {
        v16 = 4LL * v14;
        v17 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - WmipDataProviderPnpidGuid;
        if ( !v17 )
        {
          v17 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&WmipDataProviderPnpidGuid + 1);
        }
        if ( !v17 )
        {
          goto LABEL_43;
        }
        v18 = *(char **)((char *)&v12->AssociatedIrp.MasterIrp + v16 * 8) - WmipDataProviderPnPIdInstanceNamesGuid;
        if ( !v18 )
        {
          v18 = (char *)(&v12->ThreadListEntry.Flink)[v16] - *((_QWORD *)&WmipDataProviderPnPIdInstanceNamesGuid + 1);
        }
        if ( !v18 )
        {
LABEL_43:
          v37 = 0;
          if ( v10 )
          {
            ObfDereferenceObject(v10);
            MasterIrp = v41;
            v10 = 0LL;
            v13 = v38;
            v6 = v39;
            v15 = v42;
          }
        }
        v19 = (int)(&v12->ThreadListEntry.Blink)[v16];
        if ( (v19 & 0x20) == 0 )
        {
          goto LABEL_18;
        }
        if ( !v11 )
        {
          v30 = MasterIrp;
          if ( *(_DWORD *)(&MasterIrp->Size + 1) )
          {
            v35 = *(unsigned int *)(&MasterIrp->Size + 1);
            do
            {
              v30 = (struct _IRP *)((char *)v30 + v35);
              v35 = *(unsigned int *)(&v30->Size + 1);
            }
            while ( (_DWORD)v35 );
          }
          v11 = (CSHORT *)((char *)&v30->Type + ((*(_DWORD *)&v30->Type + 1) & 0xFFFFFFFE));
          v5 = a3 + (_DWORD)MasterIrp - (_DWORD)v11;
        }
        v20 = HIDWORD((&v12->ThreadListEntry.Blink)[v16]);
        v9 = *(PVOID *)((char *)&v12->IoStatus.Pointer + v16 * 8);
        if ( v13 >= v20 )
        {
          v20 = v13;
        }
        v38 = v20;
        v13 = v20;
        if ( v9 == v15 )
        {
          *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = v6;
          LODWORD((&v12->ThreadListEntry.Blink)[v16]) = v19 | 8;
          goto LABEL_16;
        }
        if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v9, &UnicodeString) >= 0 )
        {
          break;
        }
LABEL_42:
        v13 = v38;
LABEL_16:
        if ( a2 == 11 )
        {
          ObfDereferenceObject(v9);
          v13 = v38;
        }
LABEL_18:
        MasterIrp = v41;
        ++v14;
        v6 = v39;
        v15 = v42;
        v40 = v14;
        if ( v14 >= v12->Flags )
        {
          goto LABEL_19;
        }
      }
      if ( v37 )
      {
        if ( !v10 )
        {
          v10 = v9;
          ObfReferenceObject(v9);
          goto LABEL_38;
        }
        if ( v10 == v9 )
        {
LABEL_38:
          Length = UnicodeString.Length;
          v32 = UnicodeString.Length + 4;
          v8 += v32;
          if ( v36 || v32 > v5 )
          {
            v36 = 1;
          }
          else
          {
            LODWORD((&v12->ThreadListEntry.Blink)[v16]) |= 8u;
            Buffer = UnicodeString.Buffer;
            *(NTSTATUS *)((char *)&v12->IoStatus.Status + v16 * 8) = (_DWORD)v11 - (_DWORD)v12;
            v39 = (_DWORD)v11 - (_DWORD)v12;
            v34 = Length;
            v42 = v9;
            *v11 = Length + 2;
            memmove(v11 + 1, Buffer, Length);
            *(_WORD *)((char *)v11 + v34 + 2) = 95;
            v11 = (_WORD *)((char *)v11 + v34 + 4);
            v5 -= v32;
          }
          RtlFreeUnicodeString(&UnicodeString);
          v14 = v40;
          goto LABEL_42;
        }
      }
      v37 = 0;
      if ( v10 )
      {
        ObfDereferenceObject(v10);
        v10 = 0LL;
      }
      goto LABEL_38;
    }
LABEL_19:
    v21 = *(unsigned int *)(&v12->Size + 1);
    v12 = (struct _IRP *)((char *)v12 + v21);
  }
  while ( (_DWORD)v21 );
  if ( v37 && v10 )
  {
    if ( (int)IoGetDeviceInstanceName((ULONG_PTR)v9, &UnicodeString) >= 0 )
    {
      v22 = UnicodeString.Length;
      v23 = (_DWORD *)(((unsigned __int64)v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v24 = (((_DWORD)v11 + 7) & 0xFFFFFFF8) - (_DWORD)v11;
      v25 = 2 * UnicodeString.Length + 96;
      v8 += v24 + v25;
      if ( v36 || v25 > v5 - v24 )
      {
        v36 = 1;
      }
      else if ( !*(_QWORD *)(a4 + 24) )
      {
        ObfReferenceObject(v10);
        *(_QWORD *)(a4 + 24) = v10;
        *(_DWORD *)(a4 + 52) = v38;
        *(_DWORD *)(&v12->Size + 1) = (_DWORD)v23 - (_DWORD)v12;
        memset(v23, 0, 0x58uLL);
        v26 = UnicodeString.Buffer;
        v23[4] = 2;
        *v23 = v25;
        v23[10] = 40;
        v27 = (char *)v23 + 90;
        v23[11] = v38;
        v23[12] = 88;
        *(_OWORD *)(v23 + 6) = WmipDataProviderPnpidGuid;
        *((_WORD *)v23 + 44) = v22 + 2;
        memmove((char *)v23 + 90, v26, (unsigned int)v22);
        v28 = UnicodeString.Buffer;
        *(_WORD *)&v27[v22] = 95;
        v23[18] = 4;
        v23[19] = 1;
        v23[20] = v22 + 92;
        *(_OWORD *)(v23 + 14) = WmipDataProviderPnPIdInstanceNamesGuid;
        *(_WORD *)&v27[v22 + 2] = v22;
        memmove((char *)v23 + v22 + 94, v28, (unsigned int)v22);
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    ObfDereferenceObject(v10);
  }
  *(_DWORD *)&v41->Type = v8;
  result = 4LL;
  if ( !v36 )
  {
    result = v8;
  }
  a1->IoStatus.Information = result;
  return result;
}
