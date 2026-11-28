/*
 * XREFs of ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x1801CAA60
 * Callers:
 *     ??_ECCommandFolderEnum@@GBA@EAAPEAXI@Z @ 0x1801788D0 (--_ECCommandFolderEnum@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCommandFolderEnum@@EEAA@XZ @ 0x1801CA9C8 (--1CCommandFolderEnum@@EEAA@XZ.c)
 */

CCommandFolderEnum *__fastcall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  CCommandFolderEnum::~CCommandFolderEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
