/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140023490
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140022ED0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140023418 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     memmove_0 @ 0x14004064A (memmove_0.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x14008C958 (-WLMemSize@@YAKPEBX@Z.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  struct _UNICODE_STRING *v3; // r12
  unsigned __int16 **v4; // r13
  __int64 v5; // r9
  __int64 v6; // rax
  int v7; // ecx
  WCHAR *v8; // rax
  bool v9; // zf
  _WORD *v10; // rbx
  PWCH Buffer; // r14
  unsigned __int16 *v12; // r15
  WCHAR *v13; // rsi
  WCHAR *v14; // r13
  USHORT v15; // di
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  LONG v19; // eax
  PWCH v20; // rbx
  HANDLE ProcessHeap; // rax
  unsigned int v23; // eax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // edi
  HANDLE v27; // rax
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rsi
  __int64 v30; // rdi
  unsigned __int16 *v31; // rdi
  char *v32; // rdi
  char *v33; // rdi
  unsigned __int64 v34; // rax
  HANDLE v35; // rax
  WCHAR *v37; // rbx
  PWCH v39; // rcx
  WCHAR *v40; // rdx
  size_t v41; // r8
  WCHAR *v42; // rcx
  unsigned int v43; // eax
  unsigned __int64 Length; // rdx
  unsigned __int64 v45; // rcx
  unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // r12
  unsigned __int16 *v48; // rdi
  unsigned __int16 *v49; // rcx
  WCHAR *v50; // rdi
  WCHAR *v51; // rbx
  UNICODE_STRING String1; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-40h] BYREF
  void *v54[2]; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v57; // [rsp+A8h] [rbp+38h] BYREF

  String2 = 0LL;
  v3 = a3;
  v4 = a1;
  *(_OWORD *)v54 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( v5 )
  {
    v6 = a3 ? a3->Length : 0LL;
    if ( (unsigned __int64)(v6 + 2 * v5 + 4) < 0x10000 )
    {
      v7 = v5 - 1;
      v8 = a2;
      if ( (_DWORD)v5 != 1 )
      {
        do
        {
          v9 = v8[1] == 61;
          ++v8;
          if ( v9 )
            return 87LL;
        }
        while ( --v7 );
      }
      v10 = 0LL;
      Buffer = 0LL;
      v12 = *v4;
      String1.Length = 2 * v5;
      String1.Buffer = a2;
      String1.MaximumLength = 2 * v5 + 2;
      v57 = v12;
      if ( v12 )
      {
        v13 = (WCHAR *)v12;
        if ( *v12 )
        {
          v14 = (WCHAR *)v54[1];
          v15 = (USHORT)v54[0];
          while ( 1 )
          {
            v16 = v13;
            *(_DWORD *)&String2.Length = 0;
            String2.Buffer = v13;
            v17 = *v13;
            if ( *v13 )
            {
              while ( v17 != 61 || v13 == v16 )
              {
                v17 = v13[1];
                ++v13;
                if ( !v17 )
                  goto LABEL_21;
              }
              v18 = v13++;
              v14 = v13;
              String2.Length = 2 * (v18 - v16);
              for ( String2.MaximumLength = String2.Length + 2; *v13; ++v13 )
                ;
              v15 = 2 * (v13 - v14);
            }
LABEL_21:
            ++v13;
            v19 = RtlCompareUnicodeString(&String1, &String2, 1u);
            if ( !v19 )
              break;
            if ( v19 < 0 && !Buffer )
              Buffer = String2.Buffer;
            if ( !*v13 )
            {
              v4 = a1;
              if ( !Buffer )
                Buffer = v13;
              goto LABEL_32;
            }
          }
          v37 = v13;
          while ( *v37 )
          {
            while ( *v37++ )
              ;
          }
          v10 = v37 + 1;
          if ( !v3 )
          {
            v39 = String2.Buffer;
            v40 = v13;
            v41 = 2 * (unsigned int)(v10 - v13);
LABEL_59:
            memmove_0(v39, v40, v41);
            v4 = a1;
            goto LABEL_29;
          }
          if ( v3->Length <= v15 )
          {
            memmove_0(v14, v3->Buffer, v3->Length);
            v40 = v13;
            v42 = &v14[(unsigned __int64)v3->Length >> 1];
            *v42 = 0;
            v39 = v42 + 1;
            v41 = 2 * (unsigned int)(v10 - v13);
            goto LABEL_59;
          }
          v43 = WLMemSize(v12);
          if ( v43 == -1 )
            return 6LL;
          Length = v3->Length;
          v45 = Length + 2 * (v10 - v12) - v15;
          if ( v45 < v43 )
          {
            v50 = &v14[Length >> 1];
            memmove_0(v50 + 1, v13, 2 * (unsigned int)(v10 - v13));
            *v50 = 0;
            v41 = v3->Length;
            v40 = v3->Buffer;
            v39 = &v50[-(v41 >> 1)];
            goto LABEL_59;
          }
          v46 = (unsigned __int16 *)WLAlloc((unsigned int)v45);
          v47 = v46;
          if ( !v46 )
            return 14LL;
          memmove_0(v46, v12, 2LL * (unsigned int)(((char *)v14 - (char *)v12) >> 1));
          v48 = &v47[(unsigned int)(((char *)v14 - (char *)v12) >> 1)];
          memmove_0(v48, a3->Buffer, a3->Length);
          v49 = &v48[(unsigned __int64)a3->Length >> 1];
          *v49 = 0;
          memmove_0(v49 + 1, v13, 2 * (unsigned int)(v10 - v13));
          v4 = a1;
          *a1 = v47;
          UHHeapFree((void **)&v57);
          v12 = v57;
          v3 = a3;
        }
LABEL_29:
        if ( !Buffer )
          Buffer = v13;
        if ( !v10 )
        {
LABEL_32:
          if ( v3 )
          {
            if ( Buffer )
            {
              v20 = Buffer;
              while ( *v20 )
              {
                while ( *v20++ )
                  ;
              }
              v10 = v20 + 1;
              ProcessHeap = GetProcessHeap();
              v23 = HeapSize(ProcessHeap, 0, v12);
              if ( v23 == -1 )
                return 6LL;
              v24 = v3->Length;
              v25 = String1.Length + v24 + 2 * (v10 - v12 + 2);
              if ( v25 < v23 )
              {
                memmove_0(
                  &Buffer[((unsigned __int64)String1.Length >> 1) + 2 + (v24 >> 1)],
                  Buffer,
                  2 * (unsigned int)(v10 - Buffer));
                memmove_0(Buffer, String1.Buffer, String1.Length);
                v51 = &Buffer[(unsigned __int64)String1.Length >> 1];
                *v51 = 61;
                memmove_0(v51 + 1, v3->Buffer, v3->Length);
                v51[((unsigned __int64)v3->Length >> 1) + 1] = 0;
                return 0LL;
              }
            }
            else
            {
              LODWORD(v25) = String1.Length + 4 + v3->Length;
            }
            v26 = v25;
            v27 = GetProcessHeap();
            v28 = (unsigned __int16 *)HeapAlloc(v27, 8u, v26);
            v29 = v28;
            if ( !v28 )
              return 14LL;
            if ( Buffer )
            {
              v30 = ((char *)Buffer - (char *)v12) >> 1;
              memmove_0(v28, v12, 2LL * (unsigned int)v30);
            }
            else
            {
              LODWORD(v30) = 0;
            }
            v31 = &v29[(unsigned int)v30];
            memmove_0(v31, String1.Buffer, String1.Length);
            v32 = (char *)&v31[(unsigned __int64)String1.Length >> 1];
            *(_WORD *)v32 = 61;
            v33 = v32 + 2;
            memmove_0(v33, v3->Buffer, v3->Length);
            v34 = (unsigned __int64)v3->Length >> 1;
            *(_WORD *)&v33[2 * v34] = 0;
            if ( Buffer )
              memmove_0(&v33[2 * v34 + 2], Buffer, 2 * (unsigned int)(v10 - Buffer));
            *v4 = v29;
            v35 = GetProcessHeap();
            HeapFree(v35, 0, v12);
          }
        }
      }
      return 0LL;
    }
  }
  return 87LL;
}
