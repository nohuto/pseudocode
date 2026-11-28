/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180688948
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800AF140 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801DF9C8 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180688C2C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  const unsigned __int16 *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *((_QWORD *)this + 1);
  v13 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*((_QWORD *)this + 2);
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  v6 = RtlStringCchLengthW(a2, 92LL, &v13);
  v8 = *((_QWORD *)this + 2);
  if ( v6 >= 0 )
  {
    v11 = v13;
    v12 = *((_QWORD *)this + 1);
    if ( v8 + v13 > 0x7FFF )
    {
      *((_QWORD *)this + 2) = v8 - 1;
      *(_WORD *)(v12 + 2 * (v8 - 1)) = 0;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), v12, v7);
    *((_QWORD *)this + 2) += v11;
    return 0;
  }
  else
  {
    v9 = v8 - 1;
    v10 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 2) = v9;
    *(_WORD *)(v10 + 2 * v9) = 0;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
