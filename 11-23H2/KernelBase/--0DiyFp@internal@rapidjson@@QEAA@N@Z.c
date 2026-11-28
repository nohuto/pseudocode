/*
 * XREFs of ??0DiyFp@internal@rapidjson@@QEAA@N@Z @ 0x1800D1188
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x1800D7AE4 (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 * Callees:
 *     <none>
 */

rapidjson::internal::DiyFp *__fastcall rapidjson::internal::DiyFp::DiyFp(rapidjson::internal::DiyFp *this, double a2)
{
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // rax
  rapidjson::internal::DiyFp *result; // rax

  v3 = (*(_QWORD *)&a2 >> 52) & 0x7FFLL;
  v4 = v3 - 1075;
  if ( ((*(_QWORD *)&a2 >> 52) & 0x7FF) == 0 )
    v4 = -1074;
  v5 = (*(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL) + 0x10000000000000LL;
  if ( !(_DWORD)v3 )
    v5 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
  *(_QWORD *)this = v5;
  result = this;
  *((_DWORD *)this + 2) = v4;
  return result;
}
