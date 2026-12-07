/*
 * XREFs of ?vUnreferenceFileviewSection@@YAXPEAU_FILEVIEW@@@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bMapFileRetainHandle@@YAHPEBGPEAU_FILEVIEW@@HPEAH@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?vUnmapFileFD@@YAXPEAU_FILEVIEW@@E@Z
 *     bMapFile
 *     EngMapFontFileFDInternal
 *     EngUnmapFile
 *     FreeFileView
 *     GreMakeFontDir
 *     vUnmapFile
 * Callees:
 *     ?bCopySection@@YAHPEAX0_K@Z
 *     ?bUnreferenceNetworkedFontFileNode@@YA_NPEAU_NETWORKED_FONT_FONT_FILE_NODE@@@Z
 *     ZwWin32CreateSection
 */

void __fastcall vUnreferenceFileviewSection(struct _FILEVIEW *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  HANDLE *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  LARGE_INTEGER v7; // rax
  int v8; // [rsp+28h] [rbp-58h]
  void *v9; // [rsp+38h] [rbp-48h]
  OBJECT_ATTRIBUTES v10; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+90h] [rbp+10h] BYREF
  LARGE_INTEGER v12; // [rsp+98h] [rbp+18h] BYREF

  if ( (*((_DWORD *)a1 + 10) & 2) != 0 )
  {
    v4 = (HANDLE *)*((_QWORD *)a1 + 7);
    if ( v4 )
    {
      if ( bUnreferenceNetworkedFontFileNode(v4) )
      {
        v6 = (void *)*((_QWORD *)a1 + 6);
        if ( v6 )
        {
          if ( (*((_DWORD *)a1 + 10) & 4) != 0 )
          {
            v7.QuadPart = *((unsigned int *)a1 + 6);
            Object = 0LL;
            memset(&v10.Length + 1, 0, 20);
            memset(&v10.Attributes + 1, 0, 20);
            v12 = v7;
            v10.Length = 48;
            v10.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            if ( (int)ZwWin32CreateSection(&Object, v5, &v10, &v12, 4u, v8, v6, v9) >= 0 )
            {
              bCopySection((__int64)Object, *((_QWORD *)a1 + 4), *((unsigned int *)a1 + 6));
              ObfDereferenceObject(Object);
            }
          }
        }
      }
    }
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v3 = (void *)*((_QWORD *)a1 + 6);
  if ( v3 )
  {
    ZwClose(v3);
    *((_QWORD *)a1 + 6) = 0LL;
  }
}
