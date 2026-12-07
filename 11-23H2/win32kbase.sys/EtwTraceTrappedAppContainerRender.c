/*
 * XREFs of EtwTraceTrappedAppContainerRender
 * Callers:
 *     <none>
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     McTemplateK0szsz_EtwWriteTransfer
 */

void __fastcall EtwTraceTrappedAppContainerRender(PEPROCESS Process, PEPROCESS a2)
{
  WCHAR *v4; // rbx
  PACCESS_TOKEN v5; // r14
  PACCESS_TOKEN v6; // rsi
  NTSTATUS v7; // eax
  BOOLEAN v8; // cl
  const wchar_t *v9; // rsi
  const wchar_t *v10; // r12
  const char *ProcessImageFileName; // rbx
  const char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  PWSTR PackageFullName; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v17; // [rsp+48h] [rbp-18h] BYREF
  ULONG_PTR PackageSize; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR v19; // [rsp+58h] [rbp-8h] BYREF
  BOOLEAN v20; // [rsp+A0h] [rbp+40h] BYREF
  BOOLEAN Packaged; // [rsp+A8h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000) != 0 )
  {
    PackageSize = 256LL;
    v19 = 256LL;
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&PackageFullName);
    MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v17);
    if ( PackageFullName )
    {
      v4 = v17;
      if ( v17 )
      {
        Packaged = 0;
        v20 = 0;
        v5 = 0LL;
        v6 = PsReferencePrimaryToken(Process);
        RtlQueryPackageIdentity(v6, PackageFullName, &PackageSize, 0LL, 0LL, &Packaged);
        PsDereferencePrimaryToken(v6);
        if ( a2 )
        {
          v5 = PsReferencePrimaryToken(a2);
          v7 = RtlQueryPackageIdentity(v5, v4, &v19, 0LL, 0LL, &v20);
          v8 = v20;
          if ( v7 < 0 )
          {
            v8 = 0;
          }
          v20 = v8;
        }
        else
        {
          v8 = v20;
        }
        if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000) != 0 )
        {
          v9 = &word_1C0240020;
          v10 = &word_1C0240020;
          if ( v8 )
          {
            v10 = v4;
          }
          if ( a2 )
          {
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)a2);
          }
          else
          {
            ProcessImageFileName = (const char *)&unk_1C025AA58;
          }
          if ( Packaged )
          {
            v9 = PackageFullName;
          }
          v12 = (const char *)PsGetProcessImageFileName((__int64)Process);
          McTemplateK0szsz_EtwWriteTransfer(v14, v13, v15, v12, v9, ProcessImageFileName, v10);
        }
        if ( v5 )
        {
          PsDereferencePrimaryToken(v5);
        }
      }
    }
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&v17);
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&PackageFullName);
  }
}
